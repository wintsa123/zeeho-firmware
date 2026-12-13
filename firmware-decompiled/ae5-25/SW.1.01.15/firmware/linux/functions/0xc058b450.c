// 功能：功能未能确认；可见对 disable_irq_nosync 的调用。
// 名称：dev_pm_disable_wake_irq
// 地址：0xc058b450
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_pm_disable_wake_irq(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x8c);
  if ((iVar1 == 0) || (-1 < *(int *)(iVar1 + 4) << 0x1f)) {
    return;
  }
  disable_irq_nosync(*(undefined4 *)(iVar1 + 8));
  return;
}
