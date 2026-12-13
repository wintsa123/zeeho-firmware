// 功能：通过过程链接表转发对 putenv 的调用。
// 名称：putenv
// 地址：0x11650
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putenv(char *__string)

{
  int iVar1;

  iVar1 = putenv(__string);
  return iVar1;
}
