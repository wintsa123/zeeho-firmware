// 功能：通过过程链接表转发对 FirstFrameMonitor::sendFlushDoneSignal 的调用。
// 名称：sendFlushDoneSignal
// 地址：0x41e93288
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FirstFrameMonitor::sendFlushDoneSignal(void)

{
  sendFlushDoneSignal();
  return;
}
