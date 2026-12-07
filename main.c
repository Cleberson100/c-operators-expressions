#include <stdio.h>

int main(void) {
    int n1, n2, n3;

    printf("--- OPERADORES E EXPRESSOES EM C ---\n");

    printf("Digite o primeiro numero inteiro: ");
    if (scanf("%d", &n1) != 1) {
        printf("Entrada invalida.\n");
        return 1;
    }

    printf("Digite o segundo numero inteiro: ");
    if (scanf("%d", &n2) != 1) {
        printf("Entrada invalida.\n");
        return 1;
    }

    printf("Digite o terceiro numero inteiro: ");
    if (scanf("%d", &n3) != 1) {
        printf("Entrada invalida.\n");
        return 1;
    }

    printf("\n--- OPERACOES ARITMETICAS ---\n");
    printf("Soma: %d\n", n1 + n2 + n3);
    printf("Subtracao: %d\n", n1 - n2 - n3);
    printf("Multiplicacao: %d\n", n1 * n2 * n3);

    if (n2 != 0 && n3 != 0) {
        printf("Divisao: %.2f\n", (double)n1 / n2 / n3);
    } else {
        printf("Divisao impossivel: divisao por zero.\n");
    }

    printf("\n--- OPERADORES RELACIONAIS ---\n");

    if (n1 > n2) {
        printf("O primeiro numero e maior que o segundo.\n");
    } else {
        printf("O primeiro numero nao e maior que o segundo.\n");
    }

    if (n2 < n3) {
        printf("O segundo numero e menor que o terceiro.\n");
    } else {
        printf("O segundo numero nao e menor que o terceiro.\n");
    }

    printf("\n--- OPERADOR LOGICO ---\n");

    if (n1 > 0 && n2 % 2 == 0) {
        printf("Condicao verdadeira: primeiro numero positivo e segundo par.\n");
    } else {
        printf("Condicao falsa: as duas condicoes nao foram atendidas.\n");
    }

    return 0;
}
