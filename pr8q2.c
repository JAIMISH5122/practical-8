#include <stdio.h>

int main() {
    int n, i, j;

    printf("Enter array's size: ");
    scanf("%d", &n); 

    int a[n][n], t[n][n];

    printf("\nEnter array elements:\n");
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            t[i][j] = a[i][j] * a[i][j] * a[i][j];
        }
    }

    printf("\nCubes of all elements:\n");
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            printf("%d ", t[i][j]);
        }
        printf("\n");
    }

    
}

