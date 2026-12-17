// Here we will define the CHIP-8 struct

typedef struct {
    uint8_t     memory[4096];   // 4096 8-bit widths (bytes)
    uint8_t     V[16]           // Stores registers V0 - VF
    uint16_t    I;              // Index register
    uint16_t    pc;             // program counter
    uint16_t    stack[16];
    uint8_t     sp;             
    uint8_t     delay_timer, sound_timer;
    uint8_t     keypad[16];
    uint32_t    display[64 * 32];
} Chip8;
