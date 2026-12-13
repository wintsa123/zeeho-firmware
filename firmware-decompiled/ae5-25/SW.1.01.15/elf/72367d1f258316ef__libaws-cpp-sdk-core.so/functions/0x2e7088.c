// 功能：通过过程链接表转发对 pclose 的调用。
// 名称：pclose
// 地址：0x2e7088
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pclose(FILE *__stream)

{
  int iVar1;

  iVar1 = pclose(__stream);
  return iVar1;
}
