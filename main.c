/*
NAME : SARAYU YALAGANDULA
START DATE: DD-MM-YYYY TO END DATE: DD-MM-YYYY
PROJECT NAME: LEXICAL ANALYZER
PROJECT DESCRIPTION: Developed a lexical analyzer in C that reads a C source file and splits it into tokens. Identifies keywords, identifiers, constants, string literals, operators, special symbols and preprocessor directives, skips comments, and reports lexical errors with line numbers.
Technologies: C, Structures, Enumerations, Strings, Functions, File Handling.
*/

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
