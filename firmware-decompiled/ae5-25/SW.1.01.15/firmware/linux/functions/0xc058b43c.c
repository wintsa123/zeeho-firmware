// 功能：功能未能确认；可见对 enable_irq 的调用。
// 名称：dev_pm_enable_wake_irq
// 地址：0xc058b43c
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_pm_enable_wake_irq(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x8c);
  if ((iVar1 == 0) || (-1 < *(int *)(iVar1 + 4) << 0x1f)) {
    return;
  }
  enable_irq(*(undefined4 *)(iVar1 + 8));
  return;
}
