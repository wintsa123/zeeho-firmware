// 功能：功能未能确认；可见对 hrtimer_run_queues、raise_softirq 的调用。
// 名称：run_local_timers
// 地址：0xc0444950
// 组件：Linux
// 反编译器：Ghidra 12.2

void run_local_timers(void)

{
  undefined4 *puVar1;
  undefined4 in_r3;

  hrtimer_run_queues();
  puVar1 = &DAT_c0815480;
  if ((-30000 - DAT_c08154c4 < 0) && (puVar1 = (undefined4 *)0xffff8ad0, -30000 - DAT_c0815d44 < 0))
  {
    return;
  }
  raise_softirq(1,-30000 - DAT_c08154c4,puVar1,in_r3);
  return;
}
