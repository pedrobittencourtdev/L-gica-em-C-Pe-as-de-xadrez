#include <stdio.h>

// Funções Recursivas

void movertorreRecursivo(int casas){
    if (casas <= 0){
        return;
    }
    printf("Baixo\n");
    movertorreRecursivo(casas - 1);

};
void moverbispoRecursivo(int casas){
    if (casas <= 0){
        return;
    }
    printf("Cima\n");
    printf("Direita\n");
    moverbispoRecursivo(casas - 1);
};
void moverrainhaRecursivo(int casas){
    if (casas <= 0){
        return;
    }
    // Movimento reto (como Torre)
    printf("Baixo\n");
    // Movimento diagonal (como Bispo)
    printf("Cima\n");
    printf("Direita\n");
    moverrainhaRecursivo(casas - 1);
};

// Funções com Loops
void moverbispoLoopsAninhados(int casas){
    for (int i = 0; i < casas; i++){
        printf("Baixo\n");
        for (int j = 0; j < 1; j++){
            printf("Esquerda\n");
        }
    }
};

void movercavaloLoopsComplexos(){
    for (int i = 0; i < 2; i++){
        printf("Cima\n");
    }
    for (int j = 0; j < 1; j++){
        printf("Direita\n");
    }
};

// Função Principal

int main() {
    const int CASAS_A_MOVER = 6; // Valor definido diretamente no código, como solicitado.

    printf("--- Movimento da Torre (Recursivo) ---\n");

    printf("\nMovendo %d casas para baixo:\n", CASAS_A_MOVER);
    movertorreRecursivo(CASAS_A_MOVER);
    printf("\n");

    printf("--- Movimento do Bispo (Recursivo) ---\n");
    
    printf("Movendo %d casas na diagonal superior direita:\n", CASAS_A_MOVER);
    moverbispoRecursivo(CASAS_A_MOVER);
    printf("\n");

    printf("--- Movimento do Bispo (Loops Aninhados) ---\n");

    printf("\nMovendo %d casas na diagonal inferior esquerda:\n", CASAS_A_MOVER);
    moverbispoLoopsAninhados(CASAS_A_MOVER);
    printf("\n");

    printf("--- Movimento da Rainha (Recursivo) ---\n");

    printf("\nA Rainha combina os movimentos da Torre e do Bispo.\n");

    printf("\nExemplo de movimento reto:\n");

    movertorreRecursivo(CASAS_A_MOVER);
    printf("\nExemplo de movimento diagonal:\n");
    moverbispoRecursivo(CASAS_A_MOVER);
    printf("\n");

    printf("--- Movimento do Cavalo (Loops Complexos) ---\n");

    printf("\nMovendo em 'L': duas casas para cima e uma para a direita.\n");
    movercavaloLoopsComplexos();
    printf("\n");

    return 0;
}

