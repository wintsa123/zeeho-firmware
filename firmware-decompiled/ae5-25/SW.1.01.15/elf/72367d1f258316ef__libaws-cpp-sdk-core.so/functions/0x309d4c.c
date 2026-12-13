// 功能：通过过程链接表转发对 srand 的调用。
// 名称：srand
// 地址：0x309d4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srand(uint __seed)

{
  srand(__seed);
  return;
}
