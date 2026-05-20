#include <stdio.h>

int potencia(int base, int expoente);

int main() {
    int base;
    int expoente;
    int resultado;

    printf("Digite a base: ");
    scanf("%d", &base);

    printf("Digite o expoente: ");
    scanf("%d", &expoente);

    resultado = potencia(base, expoente);

    printf("O resultado e %d\n", resultado);

    printf("Criado por Richard Bortolozo");
    return 0;
}
