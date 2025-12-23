/*
PROGRAM 014
TOPIC:
Missing Header File

DEFINITION:
- Functions must be declared before use.

WHAT THIS PROGRAM DOES:
- Demonstrates error when header is missing

INPUT:
- No input
*/

int main(void)
{
    printf("No header");
    return 0;
}

/*
OUTPUT:
Compilation Error (printf undeclared)
*/

