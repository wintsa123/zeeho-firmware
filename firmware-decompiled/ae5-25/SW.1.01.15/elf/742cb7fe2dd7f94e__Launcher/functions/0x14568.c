// 功能：通过过程链接表转发对 FirstFrameMonitor::releaseInstance 的调用。
// 名称：releaseInstance
// 地址：0x14568
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FirstFrameMonitor::releaseInstance(void)

{
  releaseInstance();
  return;
}
