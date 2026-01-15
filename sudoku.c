#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#define NUM 9

void imprimir (char sudoku[][9]);
void iniciar(char sudoku[][9]);
void resolver(char sudoku[][9]);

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
    resolver(sudoku);
    imprimir(sudoku);
    resolver(sudoku);
    imprimir(sudoku);
}

void iniciar(char sudoku[][9])
{
    int i, j;
    for(i = 0; i < NUM; i++)
        for(j = 0; j < NUM; j++)
            sudoku[i][j] = ' ';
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

void resolver(char sudoku[][9])
{
    int i, j, m, n, a, b, c, s, t;
    for(i = 0; i < NUM; i++)
    {
        for(j = 0; j < NUM; j++)
            if(!isdigit(sudoku[i][j]))
            {
                a = 1;
                do
                {
                    for(m = n = 0; m < NUM; m++)
                    {
                        if(sudoku[i][m] == a + '0')
                            n++;                        
                    }
                    if(n == 0)
                    {
                        for(b = 0; b < NUM; b++)
                        {
                            if(sudoku[b][j] == a + '0')
                                n++;
                        }
                        if(n == 0)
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
                                                            if(sudoku[s][t] == a + '0')
                                                                n++;
                                                        } break;
                                        case 3:
                                        case 4:
                                        case 5: for(s = 3; s < 6; s++)
                                                    for(t = 0; t < 3; t++)
                                                        {
                                                            if(sudoku[s][t] == a + '0')
                                                                n++;
                                                        } break;
                                        case 6:
                                        case 7:
                                        case 8: for(s = 6; s < 9; s++)
                                                    for(t = 0; t < 3; t++)
                                                        {
                                                            if(sudoku[s][t] == a + '0')
                                                                n++;
                                                        } break;
                                        }
                                case 3:
                                case 4:
                                case 5: switch(i){
                                        case 0:
                                        case 1:
                                        case 2: for(s = 0; s < 3; s++)
                                                    for(t = 3; t < 6; t++)
                                                        {
                                                            if(sudoku[s][t] == a + '0')
                                                                n++;
                                                        } break;
                                        case 3:
                                        case 4:
                                        case 5: for(s = 3; s < 6; s++)
                                                    for(t = 3; t < 6; t++)
                                                        {
                                                            if(sudoku[s][t] == a + '0')
                                                                n++;
                                                        } break;
                                        case 6:
                                        case 7:
                                        case 8: for(s = 6; s < 9; s++)
                                                    for(t = 3; t < 6; t++)
                                                        {
                                                            if(sudoku[s][t] == a + '0')
                                                                n++;
                                                        } break;
                                                    }
                                case 6:
                                case 7:
                                case 8: switch(i){
                                        case 0:
                                        case 1:
                                        case 2: for(s = 0; s < 3; s++)
                                                    for(t = 6; t < 9; t++)
                                                        {
                                                            if(sudoku[s][t] == a + '0')
                                                                n++;
                                                        } break;
                                        case 3:
                                        case 4:
                                        case 5: for(s = 3; s < 6; s++)
                                                    for(t = 6; t < 9; t++)
                                                        {
                                                            if(sudoku[s][t] == a + '0')
                                                                n++;
                                                        } break;
                                        case 6:
                                        case 7:
                                        case 8: for(s = 6; s < 9; s++)
                                                    for(t = 6; t < 9; t++)
                                                        {
                                                            if(sudoku[s][t] == a + '0')
                                                                n++;
                                                        } break;
                                                    }
                                    if(n == 0)
                                        sudoku[i][j] = a + '0';
                            }
                    }
                    a++;
                }
                while(n != 0);
            }
    }
}

