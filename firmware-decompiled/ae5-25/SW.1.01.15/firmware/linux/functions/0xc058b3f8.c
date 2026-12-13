// 功能：功能未能确认；可见对 disableIRQinterrupts、free_irq 的调用。
// 名称：dev_pm_clear_wake_irq
// 地址：0xc058b3f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_pm_clear_wake_irq(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x8c);
  if (iVar1 == 0) {
    return;
  }
  disableIRQinterrupts();
  *(undefined4 *)(param_1 + 0x8c) = 0;
  if (*(int *)(iVar1 + 4) << 0x1f < 0) {
    free_irq(*(undefined4 *)(iVar1 + 8),iVar1);
    *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfffffffc;
    kfree(iVar1);
    return;
  }
  kfree(iVar1);
  return;
}
