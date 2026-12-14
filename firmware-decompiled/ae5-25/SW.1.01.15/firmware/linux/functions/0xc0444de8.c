// 功能：睡眠超时回调：唤醒 hrtimer_sleeper 关联的任务
// 名称：hrtimer_wakeup
// 地址：0xc0444de8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 hrtimer_wakeup(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x30) = 0;
  if (iVar1 != 0) {
    wake_up_process();
  }
  return 0;
}
