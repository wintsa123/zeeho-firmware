// 功能：功能未能确认。
// 名称：gic_mask_irq
// 地址：0xc05451d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void gic_mask_irq(int param_1)

{
  *(int *)((*(uint *)(param_1 + 8) >> 5) * 4 + 0x180 + *(int *)(*(int *)(param_1 + 0x1c) + 0x88)) =
       1 << (*(uint *)(param_1 + 8) & 0x1f);
  return;
}
