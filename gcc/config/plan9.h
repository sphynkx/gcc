/* gcc/config/plan9.h - minimal Plan 9 target glue (WIP).  */
#define TARGET_PLAN9 1
#undef TARGET_OS_CPP_BUILTINS
#define TARGET_OS_CPP_BUILTINS()        \
  do {                                  \
    builtin_define ("__plan9__");       \
    builtin_define ("__9front__");      \
  } while (0)
