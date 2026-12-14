// 功能：按 wakeirq 标志按需使能中断：若尚未置位 ENABLED 标志则根据参数决定置位并调用 enable_irq。
// 名称：dev_pm_enable_wake_irq_check
// 地址：0xc058b5e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_pm_enable_wake_irq_check(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x8c);
  if ((iVar2 == 0) || (uVar1 = *(uint *)(iVar2 + 4), (uVar1 & 3) == 0)) {
    return;
  }
  if (-1 < (int)(uVar1 << 0x1e)) {
    if (param_2 == 0) {
      return;
    }
    *(uint *)(iVar2 + 4) = uVar1 | 2;
  }
  enable_irq(*(undefined4 *)(iVar2 + 8));
  return;
}
