//Trabalho feito por Lorenzo Munin Buono (RA: 2033), Enzo Cossubo Nunes(RA: 2031) e Gustavo Gonçalves Aprile(RA: 2039)
#include "lista.h"
#include "no.h"

int main() {
    int menu = 0;
    int senha = 0;
    int senhaVIP = 99;
    t_lista l;
    inicia_lista(&l);
    do {
        printf("Escolha as opcoes abaixo:\n1 - Emitir Nova Senha\n2 - Chamar Proximo\n3 - Ver Lista Atual\n4 - Sair\n5 - Quantas pessoas estao na lista?\n6 - Emitir Senha VIP\n");
        scanf("%d", &menu);
        switch (menu) {
            case 1:
            senha++;
            insere_fim(senha, &l);
            printf("Senha %d foi gerada.\n", senha);
            break;
            case 2:
            printf("A senha %d foi atendida!\n", remove_inicio(&l));
            break;
            case 3:
            exibe_lista(&l);
            break;
            case 4:
            printf("Adeus!");
            break;
            case 5:
            printf("A quantidade de pessoas na fila: %d.\n", tamanho_lista(&l));
            break;
            case 6:
            senhaVIP++;
            insere_inicio(senhaVIP, &l);
            printf("A senha VIP %d foi inserida primeiro.\n", senhaVIP);
            break;
        }
    } while (menu != 4);

    return 0;
}