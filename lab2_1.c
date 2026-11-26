#include <stdio.h>

int main() {
    int n;
    printf("Vvedit n: ");
    if (scanf("%d", &n) != 1 || n < 1) {
        printf("Pomylka: n maye buty naturalnym chyslom (>= 1).\n");
        return 1;
    }

    double x = 5.0;
    double S = 0.0;
    long long ops = 0;

    ops += 2;

    ops++;
    for (int i = 1; i <= n; i++) {
        ops++;

        double sign = 1.0;
        double x_pow = 1.0;
        ops += 2;

        ops++;
        for (int j = 1; j <= i; j++) {
            ops++;

            x_pow = x_pow * x;
            ops += 2;

            if (j > 1) {
                sign = -sign;
                ops += 2;
            }
            ops++;

            ops += 2;
        }
        ops++;

        double term = sign / (i * x_pow);
        S = S + term;
        ops += 5;

        ops += 2;
    }
    ops++;

    printf("S = %.7f\n", S);
    printf("Kilkist operatsiy: %lld\n", ops);

    return 0;
}