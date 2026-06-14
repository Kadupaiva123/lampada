#include <stdio.h>
#include <stdlib.h>

// Variáveis globais (entrada e saída)
int botao = 0;    // 0 = desligado, 1 = ligado
int lampada = 0;  // 0 = apagada, 1 = acesa

// Protótipos das funções
void processar_clp();
void mostrar_estado();
void limpar_buffer();

int main() {
    int opcao;

    do {
        // Exibição do menu
        printf("\n--- MENU CLP SIMPLES ---\n");
        printf("1. Ligar botão\n");
        printf("2. Desligar botão\n");
        printf("3. Processar CLP\n");
        printf("4. Mostrar estado\n");
        printf("5. Sair\n");
        printf("Escolha uma opção: ");
        
        if (scanf("%d", &opcao) != 1) {
            printf("Entrada inválida! Digite um número.\n");
            limpar_buffer();
            continue;
        }

        switch(opcao) {
            case 1:
                botao = 1;
                printf("Botão ligado!\n");
                break;
            case 2:
                botao = 0;
                printf("Botão desligado!\n");
                break;
            case 3:
                processar_clp();
                printf("CLP processado.\n");
                break;
            case 4:
                mostrar_estado();
                break;
            case 5:
                printf("Encerrando o programa...\n");
                break;
            default:
                printf("Opção inválida! Tente novamente (1-5).\n");
        }
    } while(opcao != 5);

    return 0;
}

// Função que atualiza o estado da lâmpada conforme o botão
void processar_clp() {
    // Se o botão estiver ligado (1), a lâmpada acende (1)
    // Se o botão estiver desligado (0), a lâmpada apaga (0)
    lampada = botao;
}

// Função que exibe o estado atual do botão e da lâmpada
void mostrar_estado() {
    printf("\n=== ESTADO ATUAL ===\n");
    printf("┌─────────────────┬────────────┬─────┐\n");
    printf("│     DISPOSITIVO  │   ESTADO   │ VALOR│\n");
    printf("├─────────────────┼────────────┼─────┤\n");
    printf("│ Botão           │ %-10s │  %d  │\n", botao ? "Apertado" : "Não apertado", botao);
    printf("│ Lâmpada         │ %-10s │  %d  │\n", lampada ? "Acesa" : "Apagada", lampada);
    printf("└─────────────────┴────────────┴─────┘\n");
}

// Função para limpar o buffer do teclado
void limpar_buffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}