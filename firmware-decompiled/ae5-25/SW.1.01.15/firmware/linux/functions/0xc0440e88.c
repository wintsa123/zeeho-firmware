// 功能：解除 IRQ 屏蔽：清除 masked 状态并调用芯片 irq_unmask 回调
// 名称：unmask_irq
// 地址：0xc0440e88
// 组件：Linux
// 反编译器：Ghidra 12.2

void unmask_irq(int param_1)

{
  code *pcVar1;

  pcVar1 = *(code **)(*(int *)(param_1 + 0x20) + 0x24);
  if (pcVar1 == (code *)0x0) {
    return;
  }
  (*pcVar1)(param_1 + 0x10);
  **(uint **)(param_1 + 0x1c) = **(uint **)(param_1 + 0x1c) & 0xfffdffff;
  return;
}
