#include <stdio.h>

int main() {
//______________TORRE_______________
// A  Torre se move em linha reta horizontal ou vertical.
// A torre tem 5 casas para a direita usando FOR.

    int casasTorre = 5;
    int contadorTorre = 0;

    printf("Movimento da Torre:\n");
    for (contadorTorre = 1; contadorTorre <= casasTorre; contadorTorre++) {
        printf("A Torre moveu para a direita %d casa(s)\n", contadorTorre);
    }

    //______________BISPO_______________
    // O Bispo se move em diagonal.
    // O bispo tem 5 casas para a diagonal: superior direita usando WHILE.

    int casasBispo = 5;
    int contadorBispo = 0;

    printf("Movimento do Bispo:\n");
    while (contadorBispo < casasBispo) {
        contadorBispo++;
        printf("O Bispo moveu para a diagonal superior direita %d casa(s)\n", contadorBispo);
    }
    //______________RAINHA _______________ 
    // A Rainha se move em todas as direções: horizontal, vertical e diagonal. 
    // A rainha tem 8 casas para a esquerda usando DO...WHILE.
    int casasRainha = 8;
    int contadorRainha = 0;

    printf("Movimento da Rainha:\n");
    do {
        contadorRainha++;
        printf("A Rainha moveu para a esquerda %d casa(s)\n", contadorRainha);
    } while (contadorRainha < casasRainha);

    return 0;
    
}