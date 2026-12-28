#include <stdio.h>

int main(void) {
    int n, i;
    double term, harmonicSum = 0.0;

    printf("Enter the value of n: ");

    if (scanf("%d", &n) != 1 || n < 1) {
        printf("Invalid input. Please enter an integer greater than or equal to 1.\n");
        return 1;
    }

    for (i = 1; i <= n; i++) {
        term = 1.0 / i;
        harmonicSum += term;
    }

    printf("First term: %.6f\n", 1.0);
    printf("Last term: %.6f\n", term);
    printf("Harmonic sum: %.6f\n", harmonicSum);

    return 0;
}
