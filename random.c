#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <ctype.h>
#include <string.h>
#define NUM 9

void imprimir (char sudoku[][9]);
void verificar (char sudoku[][9]);
void iniciar(char dest[][9], char orig[][9]);
void preencher(char cpy[][9], int n);
void tirar(char dest[][9], char orig[][9]);
int contarnd(char sudoku[][9]);

int main()
{
       char sudoku[9][9] = {{'7',' ',' ',' ',' ',' ',' ',' ','4'},
                         {'3',' ',' ','8','5','4',' ',' ','7'},
                         {' ',' ','5',' ',' ',' ','9',' ',' '},
                         {' ','5',' ','2','8',' ',' ','6',' '},  
                         {' ','1',' ','9',' ','5',' ','8',' '},
                         {' ','8',' ',' ','3','1',' ','9',' '},
                         {' ',' ','2',' ',' ',' ','6',' ',' '},
                         {'1',' ',' ','7','9','6',' ',' ','2'},
                         {'5',' ',' ',' ',' ',' ',' ',' ','9'}};
    imprimir(sudoku);
    printf("%d\n", contarnd(sudoku));
    verificar(sudoku);
    imprimir(sudoku);
    printf("%d\n", contarnd(sudoku));
}

void imprimir (char sudoku[][9])
{
    int i, j;
    for(i = 0; i < 9; i++)
    { 
        printf("----------------------------------------\n");
        for(j = 0; j < 9; j++)
        {
            printf("| %c ", sudoku[i][j]);
            if(j + 1 == NUM )
                printf("|");
        }
        printf("\n");
        if(i + 1== 9)
            printf("----------------------------------------\n");
    }
}

void iniciar(char dest[][9], char orig[][9])
{
    int i, j;
    for(i = 0; i < NUM; i++)
    {
        for(j = 0; j < NUM; j++)
        {
            dest[i][j] = orig[i][j];
        }
    }
}

void verificar (char sudoku[][9])
{
    int i, j, a, b, count = 1, d, s, t;
    char cpy[NUM][NUM];
    do{
    iniciar(cpy, sudoku);
    for(i = 0; i < NUM; i++)
        for(j = 0; j <NUM; j++)
        {
            if(sudoku[i][j] == count + '0')
            {
                for(a = 0; a < NUM; a++)
                {
                    if(!isdigit(cpy[a][j]))
                        cpy[a][j] = '0';
                }
                for(b = 0; b < NUM; b++)
                {
                    if(!isdigit(cpy[i][b]))
                        cpy[i][b] = '0';
                }
                switch(j)
                            {
                                case 0:
                                case 1:
                                case 2: switch(i){
                                        case 0:
                                        case 1:
                                        case 2: for(s = 0; s < 3; s++)
                                                    for(t = 0; t < 3; t++)
                                                        {
                                                            if(!isdigit(cpy[s][t]))
                                                                cpy[s][t] = '0';
                                                        } break;
                                        case 3:
                                        case 4:
                                        case 5: for(s = 3; s < 6; s++)
                                                    for(t = 0; t < 3; t++)
                                                        {
                                                            if(!isdigit(cpy[s][t]))
                                                                cpy[s][t] = '0';
                                                        } break;
                                        case 6:
                                        case 7:
                                        case 8: for(s = 6; s < 9; s++)
                                                    for(t = 0; t < 3; t++)
                                                        {
                                                            if(!isdigit(cpy[s][t]))
                                                                cpy[s][t] = '0';
                                                        } break;
                                        } break;
                                case 3:
                                case 4:
                                case 5: switch(i){
                                        case 0:
                                        case 1:
                                        case 2: for(s = 0; s < 3; s++)
                                                    for(t = 3; t < 6; t++)
                                                        {
                                                            if(!isdigit(cpy[s][t]))
                                                                cpy[s][t] = '0';
                                                        } break;
                                        case 3:
                                        case 4:
                                        case 5: for(s = 3; s < 6; s++)
                                                    for(t = 3; t < 6; t++)
                                                        {
                                                            if(!isdigit(cpy[s][t]))
                                                                cpy[s][t] = '0';
                                                        } break;
                                        case 6:
                                        case 7:
                                        case 8: for(s = 6; s < 9; s++)
                                                    for(t = 3; t < 6; t++)
                                                        {
                                                            if(!isdigit(cpy[s][t]))
                                                                cpy[s][t] = '0';
                                                        } break;
                                                    } break;
                                case 6:
                                case 7:
                                case 8: switch(i){
                                        case 0:
                                        case 1:
                                        case 2: for(s = 0; s < 3; s++)
                                                    for(t = 6; t < 9; t++)
                                                        {
                                                            if(!isdigit(cpy[s][t]))
                                                                cpy[s][t] = '0';
                                                        } break;
                                        case 3:
                                        case 4:
                                        case 5: for(s = 3; s < 6; s++)
                                                    for(t = 6; t < 9; t++)
                                                        {
                                                            if(!isdigit(cpy[s][t]))
                                                                cpy[s][t] = '0';
                                                        } break;
                                        case 6:
                                        case 7:
                                        case 8: for(s = 6; s < 9; s++)
                                                    for(t = 6; t < 9; t++)
                                                        {
                                                            if(!isdigit(cpy[s][t]))
                                                                cpy[s][t] = '0';
                                                        } break;
                                                    } break;
            }
        }
    }
        preencher(cpy, count);
        tirar(sudoku, cpy);
        count++;
        if(count > 9)
            count = 1;
    }
    while(contarnd(sudoku) != 0);
}

void preencher(char cpy[][9], int r)
{
    int i, j, a, b, c, s, t, n;
    for(i = 0; i < NUM; i++)
        for(j = 0; j <NUM; j++)
        {
            n = 0;
            switch(j)
                    {
                        case 0:
                        case 1:
                        case 2: switch(i){
                                case 0:
                                case 1:
                                case 2: for(s = 0; s < 3; s++)
                                            for(t = 0; t < 3; t++)
                                                {
                                                    if(!isdigit(cpy[s][t]))
                                                        n++;
                                                } break;
                                case 3:
                                case 4:
                                case 5: for(s = 3; s < 6; s++)
                                            for(t = 0; t < 3; t++)
                                                {
                                                    if(!isdigit(cpy[s][t]))
                                                        n++;
                                                } break;
                                case 6:
                                case 7:
                                case 8: for(s = 6; s < 9; s++)
                                            for(t = 0; t < 3; t++)
                                                {
                                                    if(!isdigit(cpy[s][t]))
                                                        n++;
                                                } break;
                                            } break;
                        case 3:
                        case 4:
                        case 5: switch(i){
                                case 0:
                                case 1:
                                case 2: for(s = 0; s < 3; s++)
                                            for(t = 3; t < 6; t++)
                                                {
                                                    if(!isdigit(cpy[s][t]))
                                                        n++;
                                                } break;
                                case 3:
                                case 4:
                                case 5: for(s = 3; s < 6; s++)
                                            for(t = 3; t < 6; t++)
                                                {
                                                    if(!isdigit(cpy[s][t]))
                                                        n++;
                                                } break;
                                case 6:
                                case 7:
                                case 8: for(s = 6; s < 9; s++)
                                            for(t = 3; t < 6; t++)
                                                {
                                                    if(!isdigit(cpy[s][t]))
                                                        n++;
                                                } break;
                                                } break;
                            case 6:
                            case 7:
                            case 8: switch(i){
                                    case 0:
                                    case 1:
                                    case 2: for(s = 0; s < 3; s++)
                                                for(t = 6; t < 9; t++)
                                                    {
                                                        if(!isdigit(cpy[s][t]))
                                                            n++;
                                                    } break;
                                    case 3:
                                    case 4:
                                    case 5: for(s = 3; s < 6; s++)
                                                for(t = 6; t < 9; t++)
                                                    {
                                                        if(!isdigit(cpy[s][t]))
                                                            n++;
                                                    } break;
                                    case 6:
                                    case 7:
                                    case 8: for(s = 6; s < 9; s++)
                                                for(t = 6; t < 9; t++)
                                                    {
                                                        if(!isdigit(cpy[s][t]))
                                                            n++;
                                                    } break;
                                                } break;
                    }
        if(n == 1 && !isdigit(cpy[i][j]))
        {
            cpy[i][j] = r + '0';
        }
    }
}

void tirar(char dest[][9], char orig[][9])
{
    int i, j;
    for(i = 0; i < NUM; i++)
    {
        for(j = 0; j < NUM; j++)
        {
            if(orig[i][j] != '0')
                dest[i][j] = orig[i][j];
            else    
                dest[i][j] = ' ';
        }
    }
}

int contarnd(char sudoku[][9])
{
    int i, j, n = 0;
    for(i = 0; i < NUM; i++)
    {
        for(j = 0; j < NUM; j++)
        {
            if(!isdigit(sudoku[i][j]))
                n++;
        }
    }
    return n;
}