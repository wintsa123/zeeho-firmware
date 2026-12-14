// 功能：在 IRQ 描述符的 per-CPU 使能位图中置位目标 CPU，使能该 CPU 的 per-CPU 中断
// 名称：irq_percpu_enable
// 地址：0xc0440e24
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_percpu_enable(int param_1,undefined4 param_2)

{
  code *pcVar1;

  pcVar1 = *(code **)(*(int *)(param_1 + 0x20) + 0x10);
  if (pcVar1 == (code *)0x0) {
    pcVar1 = *(code **)(*(int *)(param_1 + 0x20) + 0x24);
  }
  (*pcVar1)(param_1 + 0x10);
  _set_bit(param_2,*(undefined4 *)(param_1 + 100));
  return;
}
