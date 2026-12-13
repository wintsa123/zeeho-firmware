// 功能：通过过程链接表转发对 XOSAL::Thread::requestExitAndWait 的调用。
// 名称：requestExitAndWait
// 地址：0x12ec4
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void XOSAL::Thread::requestExitAndWait(void)

{
  requestExitAndWait();
  return;
}
