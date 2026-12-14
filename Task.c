#include <stdio.h>

#define N 8

int main(void)
{
    double a[N][N] = {
        { 4.0,  2.5, 7.0, 5.0, 1.5, 3.0, 8.5,  1.0},
        { 6.5,  3.0, 2.0, 9.0, 0.5, 7.5, 3.5,  4.5},
        { 2.0,  5.5, 8.0, 1.0, 6.5, 6.0, 9.5,  0.0},
        { 7.5,  1.0, 4.0, 3.0, 6.0, 2.5, 5.5,  8.0},
        { 0.5,  9.0, 3.5, 6.0, 2.0, 7.0, 1.5,  4.0},
        { 5.0,  4.5, 6.0, 8.5, 3.5, 0.5, 2.0,  7.5},
        { 3.0,  8.0, 1.5, 4.0, 9.0, 5.0, 6.5,  2.5},
        { 9.5,  2.0, 7.0, 0.0, 4.5, 8.0, 1.0,  5.5}
    };
    double x = 0.0;
    int left = 0;
    int right = 0;
    int mid = 0;
    int found = 0;

    printf("Matrix A[%d][%d]:\n", N, N);
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            printf("%6.1f", a[i][j]);
        }
        printf("\n");
    }

    printf("\nAnti-diagonal:\n");
    for (int k = 0; k < N; k++) {
        printf("%6.1f", a[N - 1 - k][k]);
    }
    printf("\n");

    printf("\nEnter X: ");
    while (scanf("%lf", &x) == 1) {
        left = 0;
        right = N - 1;
        found = 0;

        while (!found && left <= right) {
            mid = (left + right) / 2;
            if (a[N - 1 - mid][mid] == x) {
                found = 1;
            } else if (a[N - 1 - mid][mid] > x) {
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }

        if (found) {
            printf("X = %.1f found at row %d, column %d\n", x, N - mid, mid + 1);
        } else {
            printf("X = %.1f not found\n", x);
        }
        printf("\nEnter X: ");
    }
    printf("\n");

    return 0;
}