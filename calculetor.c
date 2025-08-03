#include <stdio.h>
int main()

{int NUMBER1,NUMBER2,OPTION;
    printf("ENTER THE FIRST NUMBER:\n");
    scanf("%d",& NUMBER1);
    printf("ENTER THE SECOND NUMBER:\n");
    scanf("%d",& NUMBER2);
    printf("1.ADDITION.\n2.SUBTRACTION.\n3.MULTIPLICATION.\n4.DIVITION");
    printf("\nCHOISE THE OPTION:\n");
    scanf("%d",& OPTION);
    switch (OPTION)
    {
    case 1:
        printf("Sum: %d", NUMBER1+NUMBER2);
        break;
    case 2:
        printf("subs %d", NUMBER1-NUMBER2);
        break;
        case 3:
        printf("mul %d", (NUMBER1)*(NUMBER2) );
        break;
    case 4:
    if(NUMBER2!=0)
        printf("DIV: %d", NUMBER1/NUMBER2);
    else
    printf("NOT DIVITIABLE");
        break;
        default:
        printf("invalid choise");
        }

return 0;
}