// 功能：tick 调度高精度定时器回调：更新 jiffies，处理进程时间统计，向前推进调度定时器；当 tick 被停止时返回 0 不再重启，否则返回 1。
// 名称：tick_sched_timer
// 地址：0xc044f1a4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 tick_sched_timer(int param_1)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar1 = DAT_c081cf74;
  ktime_get(&uStack_20);
  if (DAT_c08008b0 == -1) {
    DAT_c08008b0 = 0;
  }
  else if (DAT_c08008b0 != 0) goto LAB_c044f1d6;
  tick_do_update_jiffies64(uStack_20,uStack_1c);
LAB_c044f1d6:
  if (iVar1 != 0) {
    tick_sched_handle(param_1,iVar1);
  }
  if (*(int *)(param_1 + 0x44) == 0) {
    hrtimer_forward(param_1,&DAT_c0840d80,uStack_20,uStack_1c,_DAT_c0840d80,_DAT_c0840d84);
    return 1;
  }
  return 0;
}
