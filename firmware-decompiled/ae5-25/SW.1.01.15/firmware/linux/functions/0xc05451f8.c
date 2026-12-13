// 功能：功能未能确认。
// 名称：gic_eoimode1_mask_irq
// 地址：0xc05451f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void gic_eoimode1_mask_irq(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = 1 << (*(uint *)(param_1 + 8) & 0x1f);
  iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + 0x88);
  iVar2 = (*(uint *)(param_1 + 8) >> 5) * 4;
  *(int *)(iVar2 + 0x180 + iVar3) = iVar1;
  if (**(int **)(param_1 + 0xc) << 0xb < 0) {
    *(int *)(iVar2 + 0x380 + iVar3) = iVar1;
  }
  return;
}
