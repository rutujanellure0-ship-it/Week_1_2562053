
   #include <stdio.h>
#include <string.h>

#define MAX 100

char stack[MAX];
int top = -1;

/* Push operation */
void push(char ch) {
    stack[++top] = ch;
}

/* Pop operation */
char pop() {
    return stack[top--];
}

/* Function to check matching pair */
int isMatchingPair(char open, char close) {
    if (open == '(' && close == ')') return 1;
    if (open == '{' && close == '}') return 1;
    if (open == '[' && close == ']') return 1;
    return 0;
}

/* Function to check balanced parentheses */
int areParenthesesBalanced(char expr[]) {
    int i;
    char popped;

    for (i = 0; expr[i] != '\0'; i++) {
        /* If opening bracket, push */
        if (expr[i] == '(' || expr[i] == '{' || expr[i] == '[') {
            push(expr[i]);
        }
        /* If closing bracket */
        else if (expr[i] == ')' || expr[i] == '}' || expr[i] == ']') {
            if (top == -1)  // stack empty
                return 0;

            popped = pop();

            if (!isMatchingPair(popped, expr[i]))
                return 0;
        }
    }

    /* Stack should be empty */
    return (top == -1);
}

int main() {
    char expr[MAX];

    printf("Enter an expression: ");
    scanf("%s", expr);

    if (areParenthesesBalanced(expr))
        printf("Balanced Parentheses\n");
    else
        printf("Not Balanced Parentheses\n");

    return 0;
}