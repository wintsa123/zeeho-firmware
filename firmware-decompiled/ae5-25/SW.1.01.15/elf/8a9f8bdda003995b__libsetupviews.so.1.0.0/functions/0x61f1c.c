// 功能：通过过程链接表转发对 system 的调用。
// 名称：system
// 地址：0x61f1c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int system(char *__command)

{
  int iVar1;

  iVar1 = system(__command);
  return iVar1;
}
