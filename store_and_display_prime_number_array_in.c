#include <stdio.h>
#include <math.h>

int main() {
    int a[100], prime[100];
    int n, i, j, count, t = 0;

    printf("Enter how many numbers: ");
    scanf("%d", &n);

    printf("Enter %d numbers:", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    for(i = 0; i < n; i++) {
        if(a[i] <= 1)
            continue;

        count = 0;
        for(j = 2; j <=sqrt(a[i]); j++) {
            if(a[i] % j == 0) {
                count = 1;
                break;
            }
        }
        if(count == 0) {
            prime[t] = a[i];
            t++;
        }
    }

    printf("Prime numbers in the array are: ");
    for(i = 0; i < t; i++) {
        printf("%d ", prime[i]);
    }
    printf("\n");
    return 0;
}