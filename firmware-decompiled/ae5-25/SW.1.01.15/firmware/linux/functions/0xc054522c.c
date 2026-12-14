// 功能：使能（解除屏蔽）GIC 中断：向 GICD_ISENABLER（chip_data+0x88 基址 +0x100）的对应字写入 1<<(irq&31)。
// 名称：gic_unmask_irq
// 地址：0xc054522c
// 组件：Linux
// 反编译器：Ghidra 12.2

void gic_unmask_irq(int param_1)

{
  *(int *)((*(uint *)(param_1 + 8) >> 5) * 4 + 0x100 + *(int *)(*(int *)(param_1 + 0x1c) + 0x88)) =
       1 << (*(uint *)(param_1 + 8) & 0x1f);
  return;
}
