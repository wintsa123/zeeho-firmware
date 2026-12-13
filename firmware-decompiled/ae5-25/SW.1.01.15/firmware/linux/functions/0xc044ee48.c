// 功能：功能未能确认；可见对 update_sched_clock、hrtimer_cancel 的调用。
// 名称：sched_clock_suspend
// 地址：0xc044ee48
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sched_clock_suspend(void)

{
  update_sched_clock();
  hrtimer_cancel(0xc0840d88);
  DAT_c0816c60 = 0xc044edbd;
  return 0;
}
