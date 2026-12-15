#include <string.h>
#include <process.h>

// #define OPT "-O3"
#define OPT "-gdwarf"

#define CC(X) if ((argc == 1 || 0 == strcmp(argv[1], X)) && 0 != _spawnlp(_P_WAIT, "clang.exe", "clang.exe", OPT, "-o", X".exe", X".c", NULL)) return 1;

int main(int argc, char ** argv) {
  CC("hello");
  CC("pipeline");
  CC("cbuffer");
  CC("cbuffer-desc");
  CC("cbuffer-root");
  CC("buffer");
  CC("texture");
  CC("texture-smpdesc");
  CC("offscreen");

  return 0;
}
