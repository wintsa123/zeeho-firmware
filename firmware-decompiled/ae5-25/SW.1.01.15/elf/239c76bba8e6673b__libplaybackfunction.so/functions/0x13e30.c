// 功能：通过过程链接表转发对 XOSAL::ShareMemory::size 的调用。
// 名称：size
// 地址：0x13e30
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void XOSAL::ShareMemory::size(void)

{
  size();
  return;
}
