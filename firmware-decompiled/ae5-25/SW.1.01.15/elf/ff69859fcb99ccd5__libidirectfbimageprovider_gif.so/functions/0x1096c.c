// 功能：通过过程链接表转发对 fputc 的调用。
// 名称：fputc
// 地址：0x1096c
// 组件：libidirectfbimageprovider_gif.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
  int iVar1;

  iVar1 = fputc(__c,__stream);
  return iVar1;
}
