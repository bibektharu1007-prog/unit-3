#include <stdio.h>

int main() {
    int m[5], i, total = 0;
    float avg;

    for (i = 0; i < 5; i++) {
        scanf("%d", &m[i]);
        total += m[i];
    }

    avg = total / 5.0;
    printf("Total = %d\nAverage = %.2f", total, avg);
    return 0;
}
