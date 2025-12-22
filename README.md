♟️ Simulação de Movimentos no Xadrez

Linguagem C | Trabalho Acadêmico – GitHub Classroom

1. Introdução

Este projeto foi desenvolvido em linguagem C e tem como finalidade a simulação dos movimentos de peças do jogo de xadrez, por meio da impressão das direções percorridas a cada casa movimentada.

O programa não utiliza entrada de dados do usuário e foi estruturado para enfatizar o uso de recursividade, laços de repetição aninhados e controle de fluxo complexo, conforme os critérios estabelecidos para uma atividade acadêmica de nível avançado.
A submissão do trabalho é realizada via GitHub Classroom.

2. Objetivo do Projeto
Objetivo Geral

Aplicar conceitos avançados da linguagem C por meio da simulação lógica dos movimentos de peças de xadrez.

Objetivos Específicos

Implementar funções recursivas para controle de repetição

Utilizar laços de repetição simples, aninhados e combinados

Simular movimentos de peças de xadrez sem uso de estruturas de dados avançadas

Desenvolver código estruturado, legível e bem documentado

Atender aos critérios acadêmicos de organização e clareza

3. Estrutura do Programa

O programa está organizado em quatro simulações, correspondentes às seguintes peças de xadrez:

Torre

Bispo

Rainha

Cavalo

Cada peça possui uma lógica própria de movimentação, respeitando suas regras básicas no tabuleiro.

♖ Torre – Movimento Linear Horizontal

Movimento simulado: 5 casas para a direita

Técnica utilizada: Recursividade

Cada chamada recursiva representa uma casa percorrida

A direção "Direita" é impressa a cada movimento

♗ Bispo – Movimento Diagonal

Movimento simulado: 5 casas na diagonal (cima + direita)

Técnicas utilizadas:

Recursividade

Conceito lógico de loops aninhados (movimento vertical e horizontal)

Cada casa diagonal imprime duas direções consecutivas:

"Cima"

"Direita"

♕ Rainha – Movimento Linear Horizontal

Movimento simulado: 8 casas para a esquerda

Técnica utilizada: Recursividade

Cada chamada imprime a direção "Esquerda"

♘ Cavalo – Movimento em “L”

Movimento simulado:

2 casas para cima

1 casa para a direita

Técnicas utilizadas:

Laços de repetição complexos

Combinação de for e while

Controle por múltiplas variáveis

4. Regras e Restrições da Implementação

Conforme especificação do exercício, o programa segue rigorosamente as seguintes regras:

Uso exclusivo do tipo int

Utilização apenas da função printf para saída de dados

Não utilização de:

struct

vetores

ponteiros

entrada de dados do usuário

validação de valores

Cada casa movimentada imprime explicitamente a direção correspondente

5. Organização do Código-Fonte

O código está estruturado da seguinte forma:

Comentário inicial de documentação acadêmica

Inclusão da biblioteca padrão stdio.h

Declaração das funções recursivas das peças

Função main(), responsável por:

Executar as simulações

Exibir mensagens de início e fim de cada movimento

6. Exemplo de Saída
Inicio do movimento da Torre
Direita
Direita
Direita
Direita
Direita
Fim do movimento da Torre

7. Conceitos Utilizados

Funções recursivas

Laços de repetição for e while

Laços aninhados

Controle de fluxo

Lógica algorítmica aplicada

Impressão sequencial de resultados

8. Possíveis Melhorias Futuras

Representação do tabuleiro em matriz

Simulação com entrada de dados do usuário

Implementação de validação de movimentos

Uso de struct para modelar peças

Interface gráfica ou visualização textual do tabuleiro

9. Autoria

Autor: Paulo Ramos de Oliveira
Tipo: Trabalho acadêmico
Linguagem: C
Contexto: Atividade avaliativa – GitHub Classroom
