// 功能：通过过程链接表转发对 atol 的调用。
// 名称：atol
// 地址：0x2f49f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long atol(char *__nptr)

{
  long lVar1;

  lVar1 = atol(__nptr);
  return lVar1;
}
