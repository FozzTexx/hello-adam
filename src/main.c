#include <stdio.h>
#include <stdlib.h>

#define FILENAME "TEST.TXT"

void main()
{
  FILE *fd;
  size_t total, length;
  uint8_t buffer[256];


  fd = fopen(FILENAME, "r");
  if (!fd) {
    printf("Failed to open %s\n", FILENAME);
    exit(1);
  }

  for (total = 0; ; total += length) {
    printf("calling fread()\n");
    length = fread(buffer, 1, sizeof(buffer), fd);
    printf("length=%d\n", length);
    if (!length) {
      printf("EOF\n");
      break;
    }
    printf("%d ", total + length);
    fflush(stdout);
  }

  printf("WROTE %d\n", total);
  fclose(fd);
  exit(0);
}
