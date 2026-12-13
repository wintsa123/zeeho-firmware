// 功能：通过过程链接表转发对 fputs 的调用。
// 名称：fputs
// 地址：0x2d6c8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
  int iVar1;

  iVar1 = fputs(__s,__stream);
  return iVar1;
}
