#include"chip8.h"


uint8_t RAM[4096]; /*RAM memory for the CPU*/
uint8_t LCD[2048]; /*Screen with the size of 64x32*/

typedef struct REGISTER
{
    uint8_t V0;
    uint8_t V1;
    uint8_t V2;
    uint8_t V3;
    uint8_t V4;
    uint8_t V5;
    uint8_t V6;
    uint8_t V7;
    uint8_t V8;
    uint8_t V9;
    uint8_t VA;
    uint8_t VB;
    uint8_t VC;
    uint8_t VD;
    uint8_t VE;
    uint8_t VF;
    uint8_t VI; /*Index register*/
    uint8_t SR; /*Sound register*/
    uint8_t TR; /*Timer register*/
    uint8_t SP; /*Stack Pointer*/
    uint16_t PC; /*Program Counter*/

}REGISTER;

typedef struct CPU
{
    REGISTER reg;
    uint16_t stack[16];


}CPU;
