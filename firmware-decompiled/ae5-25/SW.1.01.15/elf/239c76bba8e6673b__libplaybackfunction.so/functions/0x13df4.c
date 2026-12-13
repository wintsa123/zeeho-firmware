// 功能：通过过程链接表转发对 XOSAL::ShareMemory::data 的调用。
// 名称：data
// 地址：0x13df4
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void XOSAL::ShareMemory::data(void)

{
  data();
  return;
}
