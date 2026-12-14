// 功能：恢复调度时钟：读取当前 sched_clock 源，保存基准时间，重新启动调度时钟高精度定时器并切回运行态读取函数。
// 名称：sched_clock_resume
// 地址：0xc044edd8
// 组件：Linux
// 反编译器：Ghidra 12.2

void sched_clock_resume(void)

{
  undefined8 uVar1;

  uVar1 = (*DAT_c0816ca4)();
  DAT_c0816c54 = (undefined4)((ulonglong)uVar1 >> 0x20);
  DAT_c0816c50 = (undefined4)uVar1;
  hrtimer_start_range_ns(0xc0840d88,1,DAT_c0816c98,DAT_c0816c9c,0,0,1);
  DAT_c0816c60 = DAT_c0816ca4;
  return;
}
