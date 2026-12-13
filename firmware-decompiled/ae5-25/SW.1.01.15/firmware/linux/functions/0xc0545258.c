// 功能：功能未能确认；检查条件 param_2 == 1。
// 名称：gic_irq_set_irqchip_state
// 地址：0xc0545258
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gic_irq_set_irqchip_state(int param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_2 == 1) {
    if (param_3 == 0) {
      iVar1 = 0x380;
    }
    else {
      iVar1 = 0x300;
    }
  }
  else if (param_2 == 2) {
    if (param_3 == 0) {
      iVar1 = 0x100;
    }
    else {
      iVar1 = 0x180;
    }
  }
  else {
    if (param_2 != 0) {
      return 0xffffffea;
    }
    if (param_3 == 0) {
      iVar1 = 0x280;
    }
    else {
      iVar1 = 0x200;
    }
  }
  *(int *)(iVar1 + (*(uint *)(param_1 + 8) >> 5) * 4 + *(int *)(*(int *)(param_1 + 0x1c) + 0x88)) =
       1 << (*(uint *)(param_1 + 8) & 0x1f);
  return 0;
}
