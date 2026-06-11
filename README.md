# EmbedKit_charan

## Name

Your Full Name

## Description

Implementation of an 8-byte circular (ring) buffer for `uint8_t` data using standard C.

## Features

* Fixed buffer size of 8 bytes.
* Write one byte into the buffer.
* Read one byte from the buffer.
* Prevents overwriting unread data when the buffer is full.
* Prevents reading invalid data when the buffer is empty.
* Supports buffer count.
* Supports wrap-around operation.
* Uses bitwise AND (`&(SIZE-1)`) instead of modulo (`%`) for index wrapping when buffer size is a power of 2.

## Source Files

### ringbuf.c

Implements a circular buffer for `uint8_t` data and demonstrates:

1. Writing bytes `0x41` to `0x48`.
2. Detecting buffer full condition.
3. Attempting to write `0x99` and reporting failure.
4. Reading three bytes (`0x41`, `0x42`, `0x43`).
5. Writing `0x49`, `0x4A`, and `0x4B`.
6. Reading all remaining bytes.
7. Detecting buffer empty condition.

## Build Instructions

Compile using:

```bash
gcc -Wall -std=c99 ringbuf.c -o ringbuf
```

Or using Makefile:

```bash
make
```

## Run

```bash
./ringbuf
```

## Output

The program prints the status of every write and read operation along with the current number of bytes present in the buffer.

## Compiler

* gcc
* C99 Standard

## Platform

* Linux
* macOS
* Windows (MinGW / WSL)


