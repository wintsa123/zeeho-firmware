// 功能：功能未能确认；可见对 free 的调用。
// 名称：wordfree
// 地址：0x41dfb7b8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void wordfree(wordexp_t *__wordexp)

{
  char *__ptr;
  char **__ptr_00;
  char **ppcVar1;

  if (__wordexp == (wordexp_t *)0x0) {
    return;
  }
  __ptr_00 = __wordexp->we_wordv;
  if (__ptr_00 != (char **)0x0) {
    __ptr = __ptr_00[__wordexp->we_offs];
    ppcVar1 = __ptr_00 + __wordexp->we_offs;
    if (__ptr != (char *)0x0) {
      do {
        free(__ptr);
        ppcVar1 = ppcVar1 + 1;
        __ptr = *ppcVar1;
      } while (__ptr != (char *)0x0);
      __ptr_00 = __wordexp->we_wordv;
    }
    free(__ptr_00);
    __wordexp->we_wordv = (char **)0x0;
  }
  return;
}
