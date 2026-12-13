// 功能：功能未能确认。
// 名称：gic_eoimode1_eoi_irq
// 地址：0xc054550c
// 组件：Linux
// 反编译器：Ghidra 12.2

void gic_eoimode1_eoi_irq(int param_1)

{
  if (-1 < **(int **)(param_1 + 0xc) << 0xb) {
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x8c) + 0x1000) =
         *(undefined4 *)(param_1 + 8);
  }
  return;
}
