#include <stdio.h>
#include <math.h>

#define FIELD_WIDTH 81
#define FIELD_HEIGHT 25
#define BORDER_SYMB '#'
#define PADDLE_SYMB '|'
#define MIDLINE_SYMB '|'

void draw_line(char symb, int line_height, int left_paddle_center, int right_paddle_center);
void draw_paddle(int line_height, int paddle_center);
void draw_score(int player1_score, int player2_score);
void render(int player1_score, int player2_score);
int iabs(int x);

int main(void) {
    int player1_score = 21, player2_score = 0;
    render(player1_score, player2_score);
    return 0;
}

void render(int player1_score, int player2_score) {
    draw_score(player1_score, player2_score);
    draw_line(BORDER_SYMB, 0, FIELD_HEIGHT / 2, FIELD_HEIGHT / 2);
    for (int i = 1; i < FIELD_HEIGHT - 1; ++i) {
        draw_line(' ', i, FIELD_HEIGHT / 2, FIELD_HEIGHT / 2);
    }
    draw_line(BORDER_SYMB, FIELD_HEIGHT - 1, FIELD_HEIGHT / 2, FIELD_HEIGHT / 2);
}

void draw_score(int player1_score, int player2_score) {
    int i = 0;
    while (i < FIELD_WIDTH) {
        if (i == FIELD_WIDTH / 2 - 2) {
            printf("%-2d|%2d", player1_score, player2_score);
            i += 4;
        } else {
            putchar(' ');
        }
        ++i;
    }
    putchar('\n');
}

void draw_line(char symb, int line_height, int left_paddle_center, int right_paddle_center) {
    putchar(BORDER_SYMB);
    draw_paddle(line_height, left_paddle_center);
    for (int i = 2; i < FIELD_WIDTH - 2; ++i) {
        if (i == FIELD_WIDTH / 2 && line_height > 0 && line_height < FIELD_HEIGHT - 1) {
            putchar(MIDLINE_SYMB);
        } else {
            putchar(symb);
        }
    }
    draw_paddle(line_height, right_paddle_center);
    putchar(BORDER_SYMB);
    putchar('\n');
}

void draw_paddle(int line_height, int paddle_center) {
    if (iabs(line_height - paddle_center) < 2) {
        putchar(PADDLE_SYMB);
    } else {
        putchar(' ');
    }
}

int iabs(int x) {
    return x > 0 ? x : -x;
}



