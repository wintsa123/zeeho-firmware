// 功能：通过过程链接表转发对 MCF_IPCInit 的调用。
// 名称：MCF_IPCInit
// 地址：0x13a88
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MCF_IPCInit(void)

{
  MCF_IPCInit();
  return;
}
