/*
=====================================
Simulação de Movimentos no Xadrez
Nível: Mestre / Avançado
Peças: Torre, Bispo, Rainha e Cavalo
=====================================
*/

#include <stdio.h>

/*
Regras aplicadas:
- Torre, Bispo e Rainha com RECURSIVIDADE
- Bispo também utiliza LOOPS ANINHADOS
- Cavalo com LOOPS COMPLEXOS (aninhados, múltiplas variáveis)
- Impressão da direção a cada casa
- Uso exclusivo de int e printf
- Sem validação de entrada
*/

/* =====================================================
   FUNÇÕES RECURSIVAS
   ===================================================== */

/* TORRE — 5 casas para a direita */
void moverTorre(int casas) {
    if (casas <= 0) {
        return;
    }
    printf("Direita\n");
    moverTorre(casas - 1);
}

/* RAINHA — 8 casas para a esquerda */
void moverRainha(int casas) {
    if (casas <= 0) {
        return;
    }
    printf("Esquerda\n");
    moverRainha(casas - 1);
}

/*
   BISPO — diagonal (Cima + Direita)
   - Recursividade
   - Loops aninhados:
     externo = vertical
     interno = horizontal
*/
void moverBispo(int casasVerticais) {
    if (casasVerticais <= 0) {
        return;
    }

    // Para um movimento diagonal, imprimimos os dois componentes do movimento
    printf("Cima\n");
    printf("Direita\n");

    moverBispo(casasVerticais - 1);
}

/* =====================================================
   FUNÇÃO PRINCIPAL
   ===================================================== */
int main() {

    /* -------------------------------
       TORRE
       ------------------------------- */
    int casasTorre = 5; // 5 casas para a direita
    printf("Inicio do movimento da Torre\n");
    moverTorre(casasTorre);
    printf("Fim do movimento da Torre\n\n");


    /* -------------------------------
       BISPO
       ------------------------------- */
    int casasBispo = 5; // 5 casas na diagonal (cima e direita)
    printf("Inicio do movimento do Bispo\n");
    moverBispo(casasBispo);
    printf("Fim do movimento do Bispo\n\n");


    /* -------------------------------
       RAINHA
       ------------------------------- */
    int casasRainha = 8; // 8 casas para a esquerda
    printf("Inicio do movimento da Rainha\n");
    moverRainha(casasRainha);
    printf("Fim do movimento da Rainha\n\n");


/* -------------------------------
   CAVALO
   Movimento em "L":
   2 casas para CIMA e 1 para a DIREITA
   ------------------------------- */
printf("Inicio do movimento do Cavalo\n");

int movimentoVertical = 2;
int movimentoHorizontal = 1;

for (int i = 1; i <= movimentoVertical; i++) {

    /* Movimento vertical: CIMA */
    printf("Cima\n");

    /* Movimento horizontal ocorre após o vertical */
    if (i == movimentoVertical) {

        int j = 1;
        while (j <= movimentoHorizontal) {
            printf("Direita\n");
            j++;
        }
    }
}

printf("Fim do movimento do Cavalo\n");

}
