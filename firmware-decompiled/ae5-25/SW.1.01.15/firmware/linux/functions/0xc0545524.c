// 功能：功能未能确认；检查条件 param_2 == 1。
// 名称：gic_irq_get_irqchip_state
// 地址：0xc0545524
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gic_irq_get_irqchip_state(int param_1,int param_2,undefined4 param_3)

{
  if (param_2 == 1) {
    *(bool *)param_3 =
         (1 << (*(uint *)(param_1 + 8) & 0x1f) &
         *(uint *)((*(uint *)(param_1 + 8) >> 5) * 4 + 0x300 +
                  *(int *)(*(int *)(param_1 + 0x1c) + 0x88))) != 0;
    return 0;
  }
  if (param_2 == 2) {
    *(bool *)param_3 =
         (1 << (*(uint *)(param_1 + 8) & 0x1f) &
         *(uint *)((*(uint *)(param_1 + 8) >> 5) * 4 + 0x100 +
                  *(int *)(*(int *)(param_1 + 0x1c) + 0x88))) == 0;
    return 0;
  }
  if (param_2 == 0) {
    *(bool *)param_3 =
         (1 << (*(uint *)(param_1 + 8) & 0x1f) &
         *(uint *)((*(uint *)(param_1 + 8) >> 5) * 4 + 0x200 +
                  *(int *)(*(int *)(param_1 + 0x1c) + 0x88))) != 0;
    return 0;
  }
  return 0xffffffea;
}
