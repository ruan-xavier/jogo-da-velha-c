#include <stdio.h>

void imprimir(char tabuleiro[3][3])
{
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("[%c]", tabuleiro[i][j]);
        }
        printf("\n");
    }
}

int vitoria(char tabuleiro[3][3], char caracter)
{
    int cont;

    cont = 0;
    for (int i = 0; i < 3; i++)
    {
        if (tabuleiro[i][i] == caracter)
            cont++;
    }
    if (cont == 3)
        return 1;

    cont = 0;
    for (int i = 0; i < 3; i++)
    {
        if (tabuleiro[i][2 - i] == caracter)
            cont++;
    }
    if (cont == 3)
        return 1;

    cont = 0;
    for (int i = 0; i < 3; i++)
    {
        cont = 0;
        for (int j = 0; j < 3; j++)
        {
            if (tabuleiro[i][j] == caracter)
                cont++;
        }
        if (cont == 3)
            return 1;
    }

    for (int i = 0; i < 3; i++)
    {
        cont = 0;
        for (int j = 0; j < 3; j++)
        {
            if (tabuleiro[j][i] == caracter)
                cont++;
        }
        if (cont == 3)
            return 1;
    }

    return 0;
}

int empate(char tabuleiro[3][3])
{
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (tabuleiro[i][j] == ' ')
                return 0;
        }
    }
    return 1;
}

int main()
{
    char tabuleiro[3][3];
    int player, linha, coluna;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            tabuleiro[i][j] = ' ';
        }
    }
    printf("==| JOGO DA VELHA |==\n");
    printf("x|Escolha o Jogador|x\n[ 0 ] Jogador  X \n[ 1 ] Jogador  O \n");
    scanf("%d", &player);

    while (1)
    {
        if (player == 0)
        {
            printf("Vez do jogador [ X ]\n");
        }
        else
        {
            printf("Vez do jogador [ O ]\n");
        }

        imprimir(tabuleiro);

        while (1)
        {
            printf("Digite a posição:\n");
            scanf("%d%d", &linha, &coluna);

            if (linha >= 0 && linha <= 2 && coluna >= 0 && coluna <= 2 && tabuleiro[linha][coluna] == ' ')
            {
                break;
            }
            else
            {
                printf("Jogada invalida!!\n");
            }
        }

        if (player == 0)
        {
            tabuleiro[linha][coluna] = 'X';
        }
        else
        {
            tabuleiro[linha][coluna] = 'O';
        }

        if (empate(tabuleiro))
        {
            printf("Empate!!");
            break;
        }
        if (vitoria(tabuleiro, 'X'))
        {
            printf("Jogador [ X ] Ganhou!!");
            break;
        }
        if (vitoria(tabuleiro, 'O'))
        {
            printf("Jogador [ O ] Ganhou!!");
            break;
        }

        player = 1 - player;
    }
    return 0;
}