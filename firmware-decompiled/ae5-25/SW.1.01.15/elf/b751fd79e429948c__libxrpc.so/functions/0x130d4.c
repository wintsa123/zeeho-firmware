// 功能：通过过程链接表转发对 XOSAL::Listener::closeClient 的调用。
// 名称：closeClient
// 地址：0x130d4
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void XOSAL::Listener::closeClient(void *param_1)

{
  closeClient(param_1);
  return;
}
