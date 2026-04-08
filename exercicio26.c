#include <stdio.h>

int main() {
    int T;

    scanf("%d", &T);

    int horas = T / 3600;
    int resto = T % 3600;
    int minutos = resto / 60;
    int segundos = resto % 60;

    printf("%dh %02dm %02ds\n", horas, minutos, segundos);

    return 0;
}