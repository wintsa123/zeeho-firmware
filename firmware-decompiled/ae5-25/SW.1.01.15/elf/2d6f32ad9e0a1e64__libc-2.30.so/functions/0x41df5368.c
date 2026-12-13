// 功能：功能未能确认；可见对 free 的调用。
// 名称：regfree
// 地址：0x41df5368
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void regfree(regex_t *__preg)

{
  if (__preg->buffer != (uchar *)0x0) {
    FUN_41deca58();
  }
  __preg->buffer = (uchar *)0x0;
  __preg->allocated = 0;
  free(__preg->fastmap);
  __preg->fastmap = (char *)0x0;
  free(__preg->translate);
  __preg->translate = (uchar *)0x0;
  return;
}
