#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1) return 0;

    /* TODO: n <= 0 なら Invalid、n >= 1 なら malloc/calloc で配列を確保して統計計算し free() する */
    if (n <= 0) {
        printf("Invalid\n");
        return 0;
    }
    
    int *arr = malloc(sizeof(int)*n);
    if (arr == NULL) return 0;
    
    int min, max;
    double sum = 0;
    
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        if (i == 0 || arr[i] < min) min = arr[i];
        if (i == 0 || arr[i] > max) max = arr[i];
        sum += arr[i];
    }
    
    printf("min=%d max=%d avg=%.2f\n", min, max, sum / n);
    
    free(arr);

    return 0;
}