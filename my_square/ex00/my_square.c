#include <stdio.h>
#include <stdlib.h>

void my_square(int x, int y)
{
    if (x < 1 || y < 1) return;

    // If too small, print solid block of 'o'
    if (x < 3 || y < 3) {
        for (int i = 0; i < y; i++) {
            for (int j = 0; j < x; j++) {
                printf("o");
            }
            printf("\n");
        }
        return;
    }

    // Top line
    printf("o");
    for (int i = 0; i < x - 2; i++) printf("-");
    printf("o\n");

    // Middle lines
    for (int i = 0; i < y - 2; i++) {
        printf("|");
        for (int j = 0; j < x - 2; j++) printf(" ");
        printf("|\n");
    }

    // Bottom line
    printf("o");
    for (int i = 0; i < x - 2; i++) printf("-");
    printf("o\n");
}

int main(int argc, char *argv[])
{
    if (argc < 3)
        return 0;

    int x = atoi(argv[1]);
    int y = atoi(argv[2]);

    my_square(x, y);
    return 0;
}
