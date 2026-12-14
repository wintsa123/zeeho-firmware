// 功能：暂停调度时钟：更新并冻结当前值，取消维护调度时钟的 hrtimer，把读取函数切到暂停态并返回 0。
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
