#include <stdio.h>

int main() {
    const int movimentoTorre = 5;
    const int movimentoBispo = 5;
    const int movimentoRainha = 8;

    printf("Movimento da Torre:\n");
    for (int i = 1; i <= movimentoTorre; i++) {
        printf("Direita\n");
    }

    printf("\nMovimento do Bispo:\n");
    int j = 1;
    while (j <= movimentoBispo) {
        printf("Cima, Direita\n");
        j++;
    }

    printf("\nMovimento da Rainha:\n");
    int k = 1;
    do {
        printf("Esquerda\n");
        k++;
    } while (k <= movimentoRainha);

    return 0;
}
