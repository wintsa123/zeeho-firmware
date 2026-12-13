// 功能：功能未能确认；可见对 on_each_cpu、timerfd_clock_was_set 的调用。
// 名称：clock_was_set_work
// 地址：0xc0444bf4
// 组件：Linux
// 反编译器：Ghidra 12.2

void clock_was_set_work(void)

{
  on_each_cpu(0xc044516d,0,1);
  timerfd_clock_was_set();
  return;
}
