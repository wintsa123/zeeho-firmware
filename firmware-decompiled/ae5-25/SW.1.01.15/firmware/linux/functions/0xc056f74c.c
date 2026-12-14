// 功能：将 MMU 页表中的 GPU 物理页描述符换算为 0x1000 对齐的物理基址，并返回占用页数 0。
// 名称：_DefaultPhysical
// 地址：0xc056f74c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _DefaultPhysical(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_2 + 4) + param_3 * 4) - _DAT_c08424f8;
  param_4[1] = 0;
  *param_4 = (iVar1 >> 5) * 0x1000;
  return;
}
