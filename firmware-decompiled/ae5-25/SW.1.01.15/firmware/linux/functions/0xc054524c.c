// 功能：功能未能确认。
// 名称：gic_eoi_irq
// 地址：0xc054524c
// 组件：Linux
// 反编译器：Ghidra 12.2

void gic_eoi_irq(int param_1)

{
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x8c) + 0x10) = *(undefined4 *)(param_1 + 8);
  return;
}
