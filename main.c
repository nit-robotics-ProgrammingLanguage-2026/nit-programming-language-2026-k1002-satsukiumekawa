#include <stdio.h>

#define ROWS 3
#define COLS 4

int main(void)
{
    int mat[ROWS][COLS];
    int r, c;

    int row_sum[ROWS] = {0};
    int col_sum[COLS] = {0};
    int total = 0;

    /* 3x4 の行列を読み込む */
    for (r = 0; r < ROWS; r++) {
        for (c = 0; c < COLS; c++) {
            scanf("%d", &mat[r][c]);
        }
    }

    /* 行合計・列合計・全体合計を計算 */
    for (r = 0; r < ROWS; r++) {
        for (c = 0; c < COLS; c++) {
            row_sum[r] += mat[r][c];
            col_sum[c] += mat[r][c];
            total += mat[r][c];
        }
    }

    /* 行合計を出力 */
    printf("row:");
    for (r = 0; r < ROWS; r++) {
        printf(" %d", row_sum[r]);
    }
    printf("\n");

    /* 列合計を出力 */
    printf("col:");
    for (c = 0; c < COLS; c++) {
        printf(" %d", col_sum[c]);
    }
    printf("\n");

    /* 全体合計を出力 */
    printf("sum: %d\n", total);

    return 0;
}
