#include "pawn.h"

#ifndef PAWN_GAME
#define PAWN_GAME

typedef struct {
    Pawn pawns[];
} Team;

void init();
void create_board();
void create_teams();

#endif
