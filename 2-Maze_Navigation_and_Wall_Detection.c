#include <stdio.h>

typedef struct
{
    unsigned int wall;
}cell;

void status(cell *c);

int main(void)
{
    cell maze[10][10] = {0};
    maze[0][1].wall = 1;   //test
    cell *ptr = &maze[0][0];

    void(*move)(cell *) = status;

    for(int i = 0; i < 100; i++)
    {
        move(ptr + i);
        if ((i + 1) % 10 == 0)
            printf("\n");
    }
}

void status(cell *c)
{
    if(c->wall == 1)
        printf("X");
    else
        printf("0");
}