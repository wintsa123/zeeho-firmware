// 功能：通过过程链接表转发对 QWindowSystemInterface::flushWindowSystemEvents 的调用。
// 名称：flushWindowSystemEvents
// 地址：0x182c8
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QWindowSystemInterface::flushWindowSystemEvents(void)

{
  flushWindowSystemEvents();
  return;
}
