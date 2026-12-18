#include "lexer.h"

int main(int argc, char *argv[])
{
    /* Validations */
    if(argc != 2)
    {
        printf("Insufficient arguments\n");
        printf("Use : <./a.out> <source file>\n");
        return 1;
    }

    char *ptr = strstr(argv[1],".c");
    if(ptr == NULL || strcmp(ptr,".c") != 0)
    {
        printf("Invalid source file\n");
        printf("Use : <./a.out> <.c file>\n");
        return 1;
    }

    FILE *fp;

    if((fp = fopen(argv[1],"r")) == NULL)
    {
        perror(argv[1]);
        return 1;
    }

    /* Analyze the file */
    analyze_file(fp);

    fclose(fp);

    return 0;
}
