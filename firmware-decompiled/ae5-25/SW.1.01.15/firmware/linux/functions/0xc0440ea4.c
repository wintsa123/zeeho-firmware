// 功能：线程化 IRQ 完成时按需解除屏蔽：若未被强制屏蔽且描述符处于 masked 状态则执行 unmask_irq
// 名称：unmask_threaded_irq
// 地址：0xc0440ea4
// 组件：Linux
// 反编译器：Ghidra 12.2

void unmask_threaded_irq(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x20);
  if (*(int *)(iVar1 + 0x84) << 0x19 < 0) {
    (**(code **)(iVar1 + 0x28))(param_1 + 0x10);
  }
  if (*(code **)(iVar1 + 0x24) != (code *)0x0) {
    (**(code **)(iVar1 + 0x24))(param_1 + 0x10);
    **(uint **)(param_1 + 0x1c) = **(uint **)(param_1 + 0x1c) & 0xfffdffff;
  }
  return;
}
