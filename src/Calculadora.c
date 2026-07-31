#include <stdio.h>

// Funções de operação
float somar(float a, float b)      { return a + b; }
float subtrair(float a, float b)   { return a - b; }
float multiplicar(float a, float b){ return a * b; }

float dividir(float a, float b) {
    if (b == 0) {
        printf("Erro: divisão por zero!\n");
        return 0;
    }
    return a / b;
}

void exibirMenu() {
    printf("\n===== CALCULADORA =====\n");
    printf("1. Somar\n");
    printf("2. Subtrair\n");
    printf("3. Multiplicar\n");
    printf("4. Dividir\n");
    printf("0. Sair\n");
    printf("=======================\n");
    printf("Escolha: ");
}

int main() {
    int opcao;
    float num1, num2, resultado;

    do {
        exibirMenu();
        scanf("%d", &opcao);

        if (opcao == 0) break;

        printf("Digite o primeiro número: ");
        scanf("%f", &num1);
        printf("Digite o segundo número: ");
        scanf("%f", &num2);

        switch (opcao) {
            case 1: resultado = somar(num1, num2);       break;
            case 2: resultado = subtrair(num1, num2);    break;
            case 3: resultado = multiplicar(num1, num2); break;
            case 4: resultado = dividir(num1, num2);     break;
            default:
                printf("Opção inválida!\n");
                continue;
        }

        printf("Resultado: %.2f\n", resultado);

    } while (opcao != 0);

    printf("Encerrando calculadora. Até mais!\n");
    return 0;
}