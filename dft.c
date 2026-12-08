#include <complex.h>
#include <stdio.h>

#define PI 3.14159265358979323846

int main(int argc, char *argv[]) {
    double complex X_n[] = {-100 - 100 * I, 100 - 100 * I, 100 + 100 * I, -100 + 100 * I};
    int N = sizeof(X_n) / sizeof(X_n[0]);

    double complex X_k[N];
    for (int k = 0; k < N; k++) {
        X_k[k] = 0;
        for (int n = 0; n < N; n++) {
            X_k[k] += X_n[n] * cexp(-I * 2 * PI * ((double)k / N) * n);
        }
        printf("Idx: %i, Re: %f, Im: %f\n", k, creal(X_k[k]), cimag(X_k[k]));
    }

    double complex new_X_n[N];
    for (int n = 0; n < N; n++) {
        new_X_n[n] = 0;
        for (int k = 0; k < N; k++) {
            new_X_n[n] += X_k[k] * cexp(I * 2 * PI * ((double)k / N) * n);
        }
        new_X_n[n] /= N;
        printf("Idx: %i, Re: %f, Im: %f\n", n, creal(new_X_n[n]), cimag(new_X_n[n]));
    }
}
