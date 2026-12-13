// 功能：功能未能确认；可见对 wake_up_process 的调用。
// 名称：alarmtimer_nsleep_wakeup
// 地址：0xc044dcf8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 alarmtimer_nsleep_wakeup(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x54);
  *(undefined4 *)(param_1 + 0x54) = 0;
  if (iVar1 != 0) {
    wake_up_process();
  }
  return 0;
}
