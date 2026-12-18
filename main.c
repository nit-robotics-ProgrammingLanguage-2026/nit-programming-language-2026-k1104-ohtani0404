#include <stdio.h>

#define MAX_ELEMENTS 100

/* 2つの整数値を入れ替える */
void swap_values(int *first, int *second)
{
    int temp = *first;
    *first = *second;
    *second = temp;
}

int main(void)
{
    int element_count;
    int numbers[MAX_ELEMENTS];

    if (scanf("%d", &element_count) != 1) return 0;
    if (element_count < 0 || element_count > MAX_ELEMENTS) return 0;

    for (int read_index = 0; read_index < element_count; read_index++)
    {
        if (scanf("%d", &numbers[read_index]) != 1) return 0;
    }

    /* 未整列区間の最小値を見つけて先頭要素と交換する（選択ソート） */
    for (int unsorted_start = 0; unsorted_start < element_count - 1; unsorted_start++)
    {
        int min_index = unsorted_start;
        for (int scan_index = unsorted_start + 1; scan_index < element_count; scan_index++)
        {
            if (numbers[scan_index] < numbers[min_index])
            {
                min_index = scan_index;
            }
        }
        if (min_index != unsorted_start)
        {
            swap_values(&numbers[unsorted_start], &numbers[min_index]);
        }
    }

    /* 整列後の配列を空白区切りで出力する */
    for (int print_index = 0; print_index < element_count; print_index++)
    {
        printf("%d", numbers[print_index]);
        if (print_index < element_count - 1) printf(" ");
    }
    printf("\n");

    return 0;
}