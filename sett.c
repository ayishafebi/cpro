
#include <stdio.h>

int main()
{
    int A[] = {1, 3, 5, 7, 9};
    int B[] = {2, 3, 5, 8, 9, 10};
    int i, j;

    printf("Set A: { 1, 3, 5, 7, 9 }\n");
    printf("Set B: { 2, 3, 5, 8, 9, 10 }\n");

    printf("-------------------------------------------\n");

    // Union
    printf("Union (A U B): { ");
    for(i = 0; i < 5; i++)
        printf("%d, ", A[i]);

    for(i = 0; i < 6; i++)
    {
        for(j = 0; j < 5; j++)
        {
            if(B[i] == A[j])
                break;
        }
        if(j == 5)
            printf("%d, ", B[i]);
    }
    printf("\b\b }\n");

    // Intersection
    printf("Intersection (A n B): { ");
    for(i = 0; i < 5; i++)
    {
        for(j = 0; j < 6; j++)
        {
            if(A[i] == B[j])
            {
                printf("%d, ", A[i]);
                break;
            }
        }
    }
    printf("\b\b }\n");

    // Difference A - B
    printf("Difference (A - B): { ");
    for(i = 0; i < 5; i++)
    {
        for(j = 0; j < 6; j++)
        {
            if(A[i] == B[j])
                break;
        }
        if(j == 6)
            printf("%d, ", A[i]);
    }
    printf("\b\b }\n");

    // Difference B - A
    printf("Difference (B - A): { ");
    for(i = 0; i < 6; i++)
    {
        for(j = 0; j < 5; j++)
        {
            if(B[i] == A[j])
                break;
        }
        if(j == 5)
            printf("%d, ", B[i]);
    }
    printf("\b\b }\n");

    return 0;
}

