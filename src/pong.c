#include <stdio.h>
#include <math.h>

#define FIELD_WIDTH 80
#define FIELD_HEIGHT 25
#define BORDER_SYMB '#'
#define PADDLE_SYMB '|'

void draw_line(char symb, int line_height, int left_paddle_center, int right_paddle_center);
void draw_paddle(int line_height, int paddle_center);
void render(void);
int iabs(int x);

int main(void) {
    render();
    return 0;
}

void render(void) {
    draw_line(BORDER_SYMB, 0, FIELD_HEIGHT / 2, FIELD_HEIGHT / 2);
    for (int i = 1; i < FIELD_HEIGHT - 1; ++i) {
        draw_line(' ', i, FIELD_HEIGHT / 2, FIELD_HEIGHT / 2);
    }
    draw_line(BORDER_SYMB, FIELD_HEIGHT - 1, FIELD_HEIGHT / 2, FIELD_HEIGHT / 2);
}

void draw_line(char symb, int line_height, int left_paddle_center, int right_paddle_center) {
    putchar(BORDER_SYMB);
    draw_paddle(line_height, left_paddle_center);
    for (int i = 2; i < FIELD_WIDTH - 2; ++i) {
        putchar(symb);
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



