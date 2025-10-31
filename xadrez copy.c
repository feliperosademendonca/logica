#include <stdio.h>

// --- Funções Recursivas para Torre, Bispo e Rainha ---

/**
 *  Move a Torre recursivamente para a direita.
 * 
 * passos O número de casas restantes para mover.
 */
void moverTorre(int passos) {
    // Condição de parada: se não houver mais passos, a função retorna.
    if (passos <= 0) {
        return;
    }
    // Imprime o movimento atual
    printf("Direita\n");
    // Chamada recursiva com um passo a menos
    moverTorre(passos - 1);
}

/**
 *  Move o Bispo recursivamente na diagonal para cima e à direita.
 * 
 *  passos O número de casas restantes para mover.
 */
void moverBispo(int passos) {
    // Condição de parada
    if (passos <= 0) {
        return;
    }
    // Imprime o movimento diagonal
    printf("Cima, Direita\n");
    // Chamada recursiva
    moverBispo(passos - 1);
}

/**
 * Move a Rainha recursivamente para a esquerda.
 * 
 * passos O número de casas restantes para mover.
 */
void moverRainha(int passos) {
    // Condição de parada
    if (passos <= 0) {
        return;
    }
    // Imprime o movimento
    printf("Esquerda\n");
    // Chamada recursiva
    moverRainha(passos - 1);
}


int main() {
    // --- Simulação do Movimento da Torre (usando recursão) ---
    printf("--- Movimento da Torre (Recursivo) ---\n");
    int movimentosTorre = 5;
    moverTorre(movimentosTorre);
    printf("\n");

    // --- Simulação do Movimento do Bispo (usando recursão) ---
    // Conforme solicitado, o movimento do Bispo foi implementado com recursividade.
    printf("--- Movimento do Bispo (Recursivo) ---\n");
    int movimentosBispo = 5;
    moverBispo(movimentosBispo);
    printf("\n");

    // --- Simulação do Movimento da Rainha (usando recursão) ---
    printf("--- Movimento da Rainha (Recursivo) ---\n");
    int movimentosRainha = 8;
    moverRainha(movimentosRainha);
    printf("\n");

    // --- Simulação do Movimento do Cavalo (usando loops complexos) ---
    // O Cavalo se move em "L": duas casas para cima e uma para a direita.
    printf("--- Movimento do Cavalo (Loops Complexos) ---\n");
    int movimentosVerticaisCavalo = 2;
    int movimentosHorizontaisCavalo = 1;

    // Loop aninhado para simular o movimento em "L".
    // O loop externo controla a sequência (vertical, depois horizontal).
    for (int tipoMovimento = 0; tipoMovimento < 2; tipoMovimento++) {
        if (tipoMovimento == 0) { // Etapa 1: Movimento Vertical
            // Loop interno para os movimentos para cima
            for (int i = 0; i < movimentosVerticaisCavalo; i++) {
                printf("Cima\n");
            }
        } else { // Etapa 2: Movimento Horizontal
            // Loop interno para o movimento para a direita
            for (int i = 0; i < movimentosHorizontaisCavalo; i++) {
                printf("Direita\n");
            }
        }
    }
    printf("\n");

    return 0;
}
