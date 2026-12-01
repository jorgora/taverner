#ifndef ELEMENT_H_
#define ELEMENT_H_

#include <sqlite3.h>

typedef struct
{
    const char* name;
    const char* colour;
    
} Element;

// create empty table
int element_init(sqlite3* db);

int element_insert(sqlite3* db);

int element_create(sqlite3* db);

#endif // ELEMENT_H_
