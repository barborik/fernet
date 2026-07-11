#ifndef __PCM_H_
#define __PCM_H_

#include "includes.h"

void pcm_Init(void);
void pcm_EncodeAFSK300(int fd);
void pcm_DecodeAFSK300(int fd);

#endif __PCM_H_
