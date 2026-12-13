// 功能：调用 free 释放堆内存。
// 名称：endusershell
// 地址：0x41e05854
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void endusershell(void)

{
  free(DAT_41e633f0);
  DAT_41e633f0 = (void *)0x0;
  free(DAT_41e633f4);
  DAT_41e633f4 = (void *)0x0;
  DAT_41e633f8 = 0;
  return;
}
