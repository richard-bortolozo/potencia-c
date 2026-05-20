#include <stdio.h>

int potencia(int base, int expoente);

int main() {
    if (potencia(2, 2) != 4) {
        printf("Erro no teste 2 elevado a 2\n");
        return 1;
    }

    if (potencia(3, 3) != 27) {
        printf("Erro no teste 3 elevado a 3\n");
        return 1;
    }

    if (potencia(4, 4) != 256) {
        printf("Erro no teste 4 elevado a 4\n");
        return 1;
    }

    if (potencia(5, 5) != 3125) {
        printf("Erro no teste 5 elevado a 5\n");
        return 1;
    }

    printf("Todos os testes passaram!\n");
    printf("Criado por Richard Bortolozo");
    return 0;
}
