#include <stdio.h>
#include <stdlib.h>

// ============================================================
// TERMCALC v1.0 — Calculadora de terminal
// Autor: Lucas Cozzer
// ============================================================

// declarações de funções e procedimentos

// limpando o buffer
void aguardarEnter();
void clearBuffer();

// saudações
void boasVindas();
void despedidas();

// menus
void menuPrincipal(char *opcaoUsuario, float ultimoResultado);

// operações
int   soma(int n1, int n2);
int   subtracao(int n1, int n2);
int   multiplicacao(int n1, int n2);
float divisao(int n1, int n2);

// lógica de operação unificada
float executarOperacao(char tipo);


// ============================================================
int main(void) {

    char  opcaoUsuario;
    float ultimoResultado = 0;

    boasVindas();
    aguardarEnter(); // pausa até o usuário pressionar ENTER

    do {
        system("clear");
        menuPrincipal(&opcaoUsuario, ultimoResultado);

        switch (opcaoUsuario) {
            case '1':
            case '2':
            case '3':
            case '4':
                ultimoResultado = executarOperacao(opcaoUsuario);
                break;

            case '0':
                break;

            default:
            	system("clear");
            	clearBuffer();
                printf("╔══════════════════════════════════╗\n");
                printf("║       OPCAO FORA DE SESSAO       ║\n");
                printf("╚══════════════════════════════════╝\n\n");
                printf("Digite qualquer tecla...");
                aguardarEnter();
                break;
        }

    } while (opcaoUsuario != '0');

    system("clear");
    despedidas();

    return 0;
}


// ============================================================
// funções e procedimentos

// aguarda o usuário pressionar ENTER
void aguardarEnter() {
    while (getchar() != '\n');
}

// descarta qualquer lixo restante no buffer de entrada
void clearBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

// ============================================================
// saudações

void boasVindas() {
    printf("╔══════════════════════════════════════╗\n");
    printf("║                                      ║\n");
    printf("║       Bem-vindo ao TERMCALC !        ║\n");
    printf("║                                      ║\n");
    printf("║   Sua calculadora simples            ║\n");
    printf("║   direto no terminal.                ║\n");
    printf("║                                      ║\n");
    printf("║   Versao  ........: 1.0              ║\n");
    printf("║   Linguagem ......: C                ║\n");
    printf("║   Autor ..........: Lucas Cozzer     ║\n");
    printf("║                                      ║\n");
    printf("╠══════════════════════════════════════╣\n");
    printf("║   >> Pressione ENTER para iniciar    ║\n");
    printf("╚══════════════════════════════════════╝\n");
}

void despedidas() {
    printf("╔══════════════════════════════════════╗\n");
    printf("║                                      ║\n");
    printf("║       Encerrando o TERMCALC...       ║\n");
    printf("║                                      ║\n");
    printf("║   Obrigado por utilizar              ║\n");
    printf("║   o programa!                        ║\n");
    printf("║                                      ║\n");
    printf("║   Autor ..........: Lucas Cozzer     ║\n");
    printf("║   Versao .........: 1.0              ║\n");
    printf("║                                      ║\n");
    printf("╠══════════════════════════════════════╣\n");
    printf("║        Ate a proxima!  o/            ║\n");
    printf("╚══════════════════════════════════════╝\n");
}

// ============================================================
// menu principal
// 'ultimoResultado' substituiu a variável global resultado_display

void menuPrincipal(char *opcaoUsuario, float ultimoResultado) {
    printf("╔══════════════╦═══════════════════╗\n");
    printf("║  TERMCALC    ║  Resultado:       ║\n");
    printf("║  v1.0        ║  >> %-10.2f        \n", ultimoResultado);
    printf("╠══════════════╩═══════════════════╣\n");
    printf("║  [1] Adicao        [+]           ║\n");
    printf("║  [2] Subtracao     [-]           ║\n");
    printf("║  [3] Multiplicacao [*]           ║\n");
    printf("║  [4] Divisao       [/]           ║\n");
    printf("║  [0] Sair          [X]           ║\n");
    printf("╚══════════════════════════════════╝\n\n");
    printf(">> ");
    *opcaoUsuario = getchar();
    putchar('\n');
}

// ============================================================
// operação unificada — elimina a duplicação dos 4 cases

float executarOperacao(char tipo) {

    // monta título e símbolo com base na opção escolhida
    const char *titulo;
    char simbolo;

    switch (tipo) {
        case '1': titulo = "Adicao       [ + ]"; simbolo = '+'; break;
        case '2': titulo = "Subtracao    [ - ]"; simbolo = '-'; break;
        case '3': titulo = "Multiplicacao[ * ]"; simbolo = '*'; break;
        case '4': titulo = "Divisao      [ / ]"; simbolo = '/'; break;
        default:  titulo = "???";                simbolo = '?'; break;
    }

    int   n1, n2;
    float resultado = 0;
    char  op;

    do {
        // --- passo 1 ---
        system("clear");
        printf("╔══════════════════════════════════════╗\n");
        printf("║   TERMCALC  |  %-22s║\n", titulo);
        printf("╠══════════════════════════════════════╣\n");
        printf("║            Passo 1 de 2              ║\n");
        printf("╚══════════════════════════════════════╝\n");
        printf("Digite o primeiro Numero => ");
        scanf("%d", &n1);
        clearBuffer();

        // --- passo 2 ---
        system("clear");
        printf("╔══════════════════════════════════════╗\n");
        printf("║   TERMCALC  |  %-22s║\n", titulo);
        printf("╠══════════════════════════════════════╣\n");
        printf("║            Passo 2 de 2              ║\n");
        printf("╚══════════════════════════════════════╝\n");
        printf("Digite o segundo Numero => ");
        scanf("%d", &n2);
        clearBuffer();

        // --- tratamento de divisao por zero ---
        if (tipo == '4' && n2 == 0) {
            system("clear");
            printf("╔══════════════════════════════════════╗\n");
            printf("║   TERMCALC  |  Divisao      [ / ]    ║\n");
            printf("╠══════════════════════════════════════╣\n");
            printf("║  ERRO: Divisao por zero!             ║\n");
            printf("║  O segundo numero nao pode ser 0.    ║\n");
            printf("╠══════════════════════════════════════╣\n");
            printf("║  [1] Nova conta  [0] Voltar          ║\n");
            printf("╚══════════════════════════════════════╝\n");
            printf(">> ");
            op = getchar();
            clearBuffer();
            continue; // volta ao início do do-while sem calcular
        }

        // --- calcula o resultado ---
        switch (tipo) {
            case '1': resultado = (float) soma(n1, n2);          break;
            case '2': resultado = (float) subtracao(n1, n2);     break;
            case '3': resultado = (float) multiplicacao(n1, n2); break;
            case '4': resultado = divisao(n1, n2);               break;
        }

        // --- exibe resultado ---
        system("clear");
        printf("╔══════════════════════════════════════╗\n");
        printf("║   TERMCALC  |  %-22s║\n", titulo);
        printf("╠══════════════════════════════════════╣\n");
        printf("║                                      ║\n");
        printf("║  Passo 1 de 2                        ║\n");
        printf("║  1 Numero .........: %-15d            \n", n1);
        printf("║                                      ║\n");
        printf("║  Passo 2 de 2                        ║\n");
        printf("║  2 Numero .........: %-15d            \n", n2);
        printf("║                                      ║\n");
        printf("╠══════════════════════════════════════╣\n");
        printf("║  Resultado: %d %c %d = %-12.2f  ✓     \n", n1, simbolo, n2, resultado);
        printf("╠══════════════════════════════════════╣\n");
        printf("║  [1] Nova conta  [0] Voltar          ║\n");
        printf("╚══════════════════════════════════════╝\n");
        printf(">> ");
        op = getchar();
        clearBuffer();

    } while (op != '0');

    return resultado;
}

// ============================================================
// operações matemáticas

int soma(int n1, int n2) {
    return n1 + n2;
}

int subtracao(int n1, int n2) {
    return n1 - n2;
}

int multiplicacao(int n1, int n2) {
    return n1 * n2;
}

float divisao(int n1, int n2) {
    // proteção extra — divisão por zero já é barrada em executarOperacao
    if (n2 == 0) return 0;
    return (float) n1 / n2;
}

