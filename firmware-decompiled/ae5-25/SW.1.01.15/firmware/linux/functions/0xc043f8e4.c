// 功能：禁用指定 IRQ 的轻量底层入口，直接调用 irq_disable 屏蔽中断
// 名称：__disable_irq
// 地址：0xc043f8e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __disable_irq(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x44);
  *(int *)(param_1 + 0x44) = iVar1 + 1;
  if (iVar1 == 0) {
    irq_disable();
    return;
  }
  return;
}
