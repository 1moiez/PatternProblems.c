// Pattern Printing using loops in C language 
// Problem number  1:
// Pattern Name: Hollow Square / Hollow Rectangle
// Code :
#include <stdio.h>
int main()
{
    int col;
    int rows ;
    printf("Please enter the number of rows:\n");
    scanf("%d",&rows);
    printf("Please enter the number of columns:\n");
    scanf("%d",&col);
    
    for ( int i =1 ; i <=rows;i++ )
    {
        for (int j =1 ; j <= col; j++)
        {
            if(i==1 || j==1 || i==rows || j==col){
            printf("*");
            }
            else 
            {
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}
// Problem number 2 :
// Solid Square Pattern :
// Code:
#include <stdio.h>
int main()
{
    int col;
    int rows ;
    printf("Please enter the number of rows:\n");
    scanf("%d",&rows);
    printf("Please enter the number of columns:\n");
    scanf("%d",&col);
    
    for ( int i =1 ; i <=rows;i++ )
    {
        for (int j =1 ; j <= col; j++)
        {
        printf("*");
        }
        printf("\n");
    }
    return 0;
}
// Problem no 3 :
// Right triangle pattern :
// Code :
#include <stdio.h>
int main()
{
    int col;
    int rows ;
    printf("Please enter the number of rows:\n");
    scanf("%d",&rows);
    printf("Please enter the number of columns:\n");
    scanf("%d",&col);
    
    for ( int i = 1 ; i <= rows ; i ++)
    {
        for ( int j=1 ; j <= i; j++)
        {
            printf("*");
        }
        printf("\n");
    }
 
    return 0;
}
// Problem no 4 :
// Inverted Right angle triangle
// Code :
#include<stdio.h>
int main()
{
    int col;
    int rows ;
    printf("Please enter the number of rows:\n");
    scanf("%d",&rows);
    printf("Please enter the number of columns:\n");
    scanf("%d",&col);
    
    for ( int i = rows ; i >= 1 ; i --)
    {
        for ( int j=1 ; j<=i; j++)
        {
            printf("*");
        }
        printf("\n");
    }
 
    return 0;
}
// Problem no 5 :
// Aligned Right angle Triangle :
// Code :
#include <stdio.h>
int main()
{
    int col;
    int rows ;
    printf("Please enter the number of rows:\n");
    scanf("%d",&rows);
    printf("Please enter the number of columns:\n");
    scanf("%d",&col);
    
    for ( int i =1 ; i <= rows ; i ++)
    {
        for ( int k = col ; k>i; k-- )
        {
            printf(" ");
        }
        for ( int j =1 ; j <=i ; j ++)
        {
            printf("*");
        }
        printf("\n");
    }
 
 
    return 0;
}
// Problem number 6:
// Centered Pyramid Pattern :
// Code:
#include <stdio.h>
int main()
{
    int col;
    int rows ;
    printf("Please enter the number of rows:\n");
    scanf("%d",&rows);
    printf("Please enter the number of columns:\n");
    scanf("%d",&col);
    
    for ( int i =1 ; i <= rows ; i ++)
    {
        for ( int k = col ; k>i; k-- )
        {
            printf(" ");
        }
        for ( int j =1 ; j <=2*i-1 ; j ++)
        {
            printf("*");
        }
        printf("\n");
    }
 
 
    return 0;
}

// Problem no 7:
// Inverted centralized pyramid
// Code :
#include <stdio.h>
int main()
{
    int col;
    int rows ;
    printf("Please enter the number of rows:\n");
    scanf("%d",&rows);
    printf("Please enter the number of columns:\n");
    scanf("%d",&col);
    
    for ( int i =rows ; i>=1 ; i --)
    {
        for ( int k = rows ; k>i; k--)
        {
            printf(" ");
        }
        for ( int j =1 ; j <=2*i-1 ; j ++)
        {
            printf("*");
        }
        printf("\n");
    }
 
 
    return 0;
}
// Problem no 8:
// Dimond pattern :
// Code :
#include <stdio.h>
int main()
{
    int col;
    int rows ;
    printf("Please enter the number of rows:\n");
    scanf("%d",&rows);
    printf("Please enter the number of columns:\n");
    scanf("%d",&col);
        for ( int i =1 ; i <= rows ; i ++)
    {
        for ( int k = col ; k>i; k-- )
        {
            printf(" ");
        }
        for ( int j =1 ; j <=2*i-1 ; j ++)
        {
            printf("*");
        }
        printf("\n");
    }
    
    for ( int i =rows ; i>=1 ; i --)
    {
        for ( int k = rows ; k>i; k--)
        {
            printf(" ");
        }
        for ( int j =1 ; j <=2*i-1 ; j ++)
        {
            printf("*");
        }
        printf("\n");
    }
    
        


 
 
    return 0;
}
// Problem no 9:
// Hour Glass Pattern 
// Code :
#include <stdio.h>
int main()
{
    int col;
    int rows ;
    printf("Please enter the number of rows:\n");
    scanf("%d",&rows);
    printf("Please enter the number of columns:\n");
    scanf("%d",&col);
  
    
    for ( int i =rows ; i>=1 ; i --)
    {
        for ( int k = rows ; k>i; k--)
        {
            printf(" ");
        }
        for ( int j =1 ; j <=2*i-1 ; j ++)
        {
            printf("*");
        }
        printf("\n");
    }
    
          for ( int i =1 ; i <= rows ; i ++)
    {
        for ( int k = col ; k>i; k-- )
        {
            printf(" ");
        }
        for ( int j =1 ; j <=2*i-1 ; j ++)
        {
            printf("*");
        }
        printf("\n");
    }
    
    
    return 0;
}
// -----------------------------------------------------------------------------------------------------------
// Problem no 10 :
// Butterfly Pattern :
// Code:
#include <stdio.h>
int main()
{
    int rows;
    printf("Please enter the number of rows:\n");
    scanf("%d", &rows);

    // top half
    for (int i = 1; i <= rows; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("*");
        }
        for (int k = rows; k > i; k--)
        {
            printf(" ");
        }
        for (int j = 1; j <= i; j++)
        {
            printf("*");
        }
        printf("\n");
    }

    // bottom half
    for (int i = rows - 1; i >= 1; i--)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("*");
        }
        for (int k = rows; k > i; k--)
        {
            printf(" ");
        }
        for (int j = 1; j <= i; j++)
        {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
