// 功能：功能未能确认；可见对 recalc_sigpending_tsk、signal_wake_up_state 的调用。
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
