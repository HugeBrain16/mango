#ifndef SYSCALL_H
#define SYSCALL_H

#define SYSCALL_MAJOR 1
#define SYSCALL_MINOR 0

#include "idt.h"
#include "_syscall.h"

void syscall_handle(int_frame_t *frame);

#endif
