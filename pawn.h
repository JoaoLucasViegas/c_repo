#include <cstdint>
#include <stdbool.h>
#include <stdint.h>

#ifndef PAWN
#define PAWN

typedef struct {
    uint8_t letter;
    uint8_t number;
} Position;

typedef struct {
    bool is_done;
    bool is_direction_north;
    Position position;
} Pawn;

void pick_direction(Pawn *pawn);
void preview_plays(Pawn *pawn);
void move(Pawn *pawn);
void attack(Pawn *pawn);
void update_position(Pawn *pawn)

#endif
