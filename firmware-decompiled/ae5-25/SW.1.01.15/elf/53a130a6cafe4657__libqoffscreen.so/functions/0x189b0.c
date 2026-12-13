// 功能：通过过程链接表转发对 qGlobalPostedEventsCount 的调用。
// 名称：qGlobalPostedEventsCount
// 地址：0x189b0
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void qGlobalPostedEventsCount(void)

{
  qGlobalPostedEventsCount();
  return;
}
