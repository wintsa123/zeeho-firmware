// 功能：通过过程链接表转发对 XOSAL::Thread::exitPending 的调用。
// 名称：exitPending
// 地址：0x13010
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void XOSAL::Thread::exitPending(void)

{
  exitPending();
  return;
}
