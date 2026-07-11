/*
    FLTP - FERNET Link (and) Transport Protocol

    TODO: Specification
    +-----------------------+----------------------------+----------------------+---------------------+
    | SOURCE ADDR = 16 bits | DESTINATION ADDR = 16 bits | SEQUENCE NO = 6 bits | FRAME TYPE = 2 bits |
    +-----------------------+----------------------------+----------------------+---------------------+
    | PAYLOAD = N * 8 bits (N can be 0, eg in DISCOVER frames)                  | CRC = 16 bits       |
    +---------------------------------------------------------------------------+---------------------+

    Maximum frame size is 300 bytes making the maximum possible payload size 293 bytes.
    (This might change after testing on real hardware with FSK300 & FSK1200)

    Adam Barborik 2026
*/

#ifndef __FLTP_H_
#define __FLTP_H_

#include "includes.h"

typedef struct
{
    uint8_t seq;
    uint8_t type;
    uint16_t src;
    uint16_t dst;
} FFrame;

typedef enum
{
    T_DATA      = 0b00,
    T_DISCOVER  = 0b01,
    T_CONTROL   = 0b10,
    _RESERVED   = 0b11,
} FrameType;

typedef enum
{
    F_ACK   = 0xAB,
    F_NACK  = 0x54,
} ControlFlag;

void fltp_Serialize(FFrame *frame, void *serialized, int *len);
void fltp_Deserialize(FFrame *frame, void *serialized, int len);

#endif
