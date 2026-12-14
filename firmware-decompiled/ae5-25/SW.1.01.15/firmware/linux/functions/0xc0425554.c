// 功能：重新计算任务挂起信号状态，若有信号则调用 signal_wake_up_state 唤醒任务。
// 名称：recalc_sigpending_and_wake
// 地址：0xc0425554
// 组件：Linux
// 反编译器：Ghidra 12.2

void recalc_sigpending_and_wake(undefined4 param_1)

{
  int iVar1;

  iVar1 = recalc_sigpending_tsk();
  if (iVar1 == 0) {
    return;
  }
  signal_wake_up_state(param_1,0);
  return;
}
