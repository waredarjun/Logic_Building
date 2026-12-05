/*recurtion in c*/

#include<stdio.h>
#include<stdlib.h>
// iteration using while
void Display()
{
    auto int iCnt = 0; //
    iCnt= 1;
    if(iCnt<=3)
        {
            printf("Jay Ganesh\n");
             iCnt++;
             Displya();
        }
       
}



int main()
{
    Display();

    return EXIT_SUCCESS;
}