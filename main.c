#include <stdio.h>

int can_make(int i, int n, int a[], int rem)
{
    if (rem == 0) return 1;
    if (i == n) return 0;
    if (rem < 0) return 0;
    return can_make(i + 1, n, a, rem - a[i]) || can_make(i + 1, n, a, rem);
}

int main(void)
{
    int n;
    int a[20];
    if (scanf("%d", &n) != 1 || n < 1 || n > 15) return 0;
    for (int i = 0; i < n; i++)
    {
        if (scanf("%d", &a[i]) != 1 || a[i] <= 0) return 0;
    }
    int target;
    if (scanf("%d", &target) != 1 || target < 0) return 0;

    if (can_make(0, n, a, target))
    {
        printf("YES");
    }
    else
    {
        printf("NO");
    }
    return 0;
}
