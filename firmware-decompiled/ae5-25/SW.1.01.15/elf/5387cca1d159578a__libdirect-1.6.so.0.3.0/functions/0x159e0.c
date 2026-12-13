// 功能：通过过程链接表转发对 fileno 的调用。
// 名称：fileno
// 地址：0x159e0
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fileno(FILE *__stream)

{
  int iVar1;

  iVar1 = fileno(__stream);
  return iVar1;
}
