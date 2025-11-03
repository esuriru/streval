#ifndef LEXER_H
#define LEXER_H

#include <stdint.h>

typedef enum
{
    // End of File/Input
    SL_TOKEN_EOF = 0,
    // Integer literals (e.g., '10', '420')
    SL_TOKEN_INT,
    // The '+' operator
    SL_TOKEN_PLUS,
    // The '(' delimiter
    SL_TOKEN_L_PAREN,
    // The ')' delimiter
    SL_TOKEN_R_PAREN,
    // Any character not recognized
    SL_TOKEN_UNKNOWN,
} sl_token_type;

const char* token_type_to_str(sl_token_type type);

typedef struct
{
    sl_token_type type;
    char* data;
} sl_token;

typedef struct
{
    int current_pos;
    const char* data;
} lexer;

#endif