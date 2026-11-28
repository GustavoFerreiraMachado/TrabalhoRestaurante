#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main()
{
    setlocale(LC_ALL, "");          //Seleciona a linguagem usada pelo usuário, permitindo usar acentuação
    int opcao = 1;
    int cardapio,pedidoporcao,pedidobebida,pedidolanche,pedidoprato;
    float porcao,bebida,lanche,prato = 0;


    while (opcao > 0 && opcao <= 3)
    {

        printf("\n==========Sistema===de===Restaurante==========");
        printf("\n[1] Cardápio");               //Menu de opções
        printf("\n[2] Lista de Pedidos");
        printf("\n[3] Sair");
        printf("\n==============================================\n");
        scanf("%d",&opcao);

        switch (opcao)
        {

        case 1:                         //Ao selecionar cardápio... mostra cardápio
            printf("\n===============Cardápio===============");
            printf("\n[1]Porções");
            printf("\n[2]Bebidas");
            printf("\n[3]Lanches");
            printf("\n[4]Prato Pronto");
            printf("\n[5]Voltar");
            printf("\n======================================\n");
            scanf("%d",&cardapio);
            switch (cardapio)
            {
            case 1:                             //Ao selecionar 1, mostra as porções
                printf("\n============Porções============");
                printf("\n[1]{Batata Frita}       [10.90]");
                printf("\n[2]{Polenta Frita}      [12.90]");
                printf("\n[3]{Calabresa}          [14.90]");
                printf("\n[4]{Quibe Frito}         [9.90]");
                printf("\n[5]{Frango assado}      [15.90]");
                printf("\n[6]{Mandioca}            [8.90]");
                printf("\n[7]{Contra Filé}        [16.90]");
                printf("\n[8]{Torresmo}           [19.90]");
                printf("\n[9]{Costela}            [16.90]");
                printf("\n==========[0]==Voltar==========\n");
                scanf("%d", &pedidoporcao);
                switch (pedidoporcao)
                {
                case 1:
                    porcao = porcao + 10.90;
                    break;
                case 2:                             //Ao selecionar uma opção adiciona o valor a tal categoria
                    porcao = porcao + 12.90;
                    break;
                case 3:
                    porcao = porcao + 14.90;
                    break;
                case 4:
                    porcao = porcao + 9.90;
                    break;
                case 5:
                    porcao = porcao + 15.90;
                    break;
                case 6:
                    porcao = porcao + 8.90;
                    break;
                case 7:
                    porcao = porcao + 16.90;
                    break;
                case 8:
                    porcao = porcao + 19.90;
                    break;
                case 9:
                    porcao = porcao + 16.90;
                    break;
                case 0:

                    break;
                default:
                    printf("Opção inválida,tente novamente");
                    opcao = 1;
                    break;
                }
                break;

            case 2:                             //Ao selecionar 2, mostra as bebidas
                printf("\n============Bebidas============");
                printf("\n[1]{Refrigerante 200ml}  [2.90]");
                printf("\n[2]{Refrigerante 500ml}  [4.00]");
                printf("\n[3]{Refrigerante 1L}     [7.50]");
                printf("\n[4]{Refrigerante 2L}    [13.90]");
                printf("\n[5]{Cerveja Lata}        [5.00]");
                printf("\n[6]{Água}                [3.50]");
                printf("\n[7]{Copo de Suco}        [4.50]");
                printf("\n[8]{Café}                [4.90]");
                printf("\n==========[0]==Voltar==========\n");
                scanf("%d", &pedidobebida);
                switch (pedidobebida)
                {
                case 1:
                    bebida = bebida + 2.90;
                    break;
                case 2:
                    bebida = bebida + 4.00;
                    break;
                case 3:
                    bebida = bebida + 7.50;
                    break;
                case 4:
                    bebida = bebida + 13.90;
                    break;
                case 5:
                    bebida = bebida + 5.00;
                    break;
                case 6:
                    bebida = bebida + 3.50;
                    break;
                case 7:
                    bebida = bebida + 4.50;
                    break;
                case 8:
                    bebida = bebida + 4.90;
                    break;
                case 0:
                    break;
                default:
                    printf("Opção inválida,tente novamente");
                    opcao = 1;
                    break;
                }
                break;

            case 3:                             //Ao selecionar 3, mostra os lanches
                printf("\n============Lanches============");
                printf("\n[1]{X-Salada}           [14.80]");
                printf("\n[2]{X-Bacon}            [18.90]");
                printf("\n[3]{X-Tudo}             [25.90]");
                printf("\n[4]{Bauru}               [4.90]");
                printf("\n[5]{Cachorro Quente}     [8.90]");
                printf("\n[6]{Franbacon}          [11.00]");
                printf("\n[7]{Misto Quente}        [4.00]");
                printf("\n==========[0]==Voltar==========\n");
                scanf("%d",&pedidolanche);
                switch (pedidolanche)
                {
                case 1:
                    lanche = lanche + 14.80;
                    break;
                case 2:
                    lanche = lanche + 18.90;
                    break;
                case 3:
                    lanche = lanche + 25.90;
                    break;
                case 4:
                    lanche = lanche + 4.90;
                    break;
                case 5:
                    lanche = lanche + 8.90;
                    break;
                case 6:
                    lanche = lanche + 11.00;
                    break;
                case 7:
                    lanche = lanche + 4.00;
                    break;
                case 0:
                    break;
                default:
                    printf("Opção inválida,tente novamente");
                    opcao = 1;
                    break;
                }
                break;

            case 4:                             //Ao selecionar 4, mostra os pratos prontos
                printf("\n============Pratos=============");
                printf("\n[1]{Frango Grelhado}    [18.90]");
                printf("\n[2]{Parmegiana}         [20.00]");
                printf("\n[3]{Feijoada}           [17.90]");
                printf("\n[4]{Bife Milanesa}      [21.00]");
                printf("\n[5]{File de Tilápia}    [19.90]");
                printf("\n==========[0]==Voltar==========\n");
                scanf("%d",&pedidoprato);
                switch (pedidoprato)
                {
                case 1:
                    prato = prato + 18.90;
                    break;
                case 2:
                    prato = prato + 20.00;
                    break;
                case 3:
                    prato = prato + 17.90;
                    break;
                case 4:
                    prato = prato + 21.00;
                    break;
                case 5:
                    prato = prato + 19.90;
                    break;
                case 0:
                    break;
                default:
                    printf("Opção inválida,tente novamente");
                    opcao = 1;
                    break;
                }
                break;
            case 5:
                break;
            default:
                printf("Opção inválida,tente novamente");
                opcao = 1;
                break;
            }
            break; //Fim da opção Cardápio

        case 2:
            printf("\n===============Lista de Pedidos===============");
            printf("\nPorções: R$ %.2f",porcao);
            printf("\nBebidas: R$ %.2f",bebida);
            printf("\nLanches: R$ %.2f",lanche);
            printf("\nPratos : R$ %.2f",prato);
            printf("\n==============================================\n");
            break;

        case 3:         //Termina o processo ao selecionar 3
            printf("Operação encerrada, volte sempre!");
            return 0;
            break;

        default:
            printf("Opção inválida,tente novamente");
            opcao = 1;
            break;
        }
    }
}
