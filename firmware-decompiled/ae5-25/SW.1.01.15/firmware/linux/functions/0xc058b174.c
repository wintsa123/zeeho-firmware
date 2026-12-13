// 功能：功能未能确认；可见对 disableIRQinterrupts、rpm_suspend 的调用。
// 名称：pm_suspend_timer_fn
// 地址：0xc058b174
// 组件：Linux
// 反编译器：Ghidra 12.2

void pm_suspend_timer_fn(int param_1)

{
  undefined4 uVar1;

  disableIRQinterrupts();
  if ((*(int *)(param_1 + 0x70) != 0) && (-1 < -30000 - *(int *)(param_1 + 0x70))) {
    *(undefined4 *)(param_1 + 0x70) = 0;
    if ((*(byte *)(param_1 + 0x99) & 0x10) == 0) {
      uVar1 = 1;
    }
    else {
      uVar1 = 9;
    }
    rpm_suspend(param_1,uVar1);
  }
  return;
}
