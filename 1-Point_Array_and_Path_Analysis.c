#include <stdio.h>
#include <math.h>

typedef struct
{
    unsigned int x;
    unsigned int y;
}points;

float get_dist(points *x, points *y);

int main(void)
{
    //                 P0      P1      P2      P3      P4      P5      P6      P7      P8
    points pts[9] = {{0, 0}, {1, 5}, {2, 3}, {4, 1}, {5, 4}, {6, 2}, {7, 0}, {8, 3}, {9, 1}};

    float (*dist_ptr)(points*, points*) = get_dist;

    points *path[9];
    points **ptr_path = path;

    points *curr = pts;
    *ptr_path = curr;
    int len = 1;

    printf("Shortest path:\n");
    
    int i = 0;

    while(i < 8)
    {
        points *p_next1 = curr + 1;
        points *p_next2 = (i + 2 <= 8) ? (curr + 2) : p_next1;

        if(dist_ptr(curr, p_next1) < dist_ptr(curr, p_next2))
        {
            curr = p_next1;
            i++;
        }
        else
        {
            curr = p_next2;
            i += 2;
        }

        ptr_path++;
        *ptr_path = curr;
        len++;

        for(int j = 0; j < len; j++)
            printf("0x%X \t X = %d \t Y = %d\n", (void *)path[j] ,path[j]->x, path[j]->y);
    }

    return (0);
}

float get_dist(points *x, points *y)
{
    return(sqrt(pow(y->x - x->x, 2) + pow(y->y - x->y, 2)));
}
