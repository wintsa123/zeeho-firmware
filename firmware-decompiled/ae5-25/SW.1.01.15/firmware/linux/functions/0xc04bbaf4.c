// 功能：功能未能确认；可见对 timerfd_triggered 的调用。
// 名称：timerfd_tmrproc
// 地址：0xc04bbaf4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 timerfd_tmrproc(void)

{
  timerfd_triggered();
  return 0;
}
