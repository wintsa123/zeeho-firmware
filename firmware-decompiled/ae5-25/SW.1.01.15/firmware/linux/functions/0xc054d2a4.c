// 功能：功能未能确认；可见循环处理逻辑。
// 名称：clk_core_get_boundaries
// 地址：0xc054d2a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_core_get_boundaries(int param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;

  *param_2 = *(uint *)(param_1 + 0x44);
  *param_3 = *(uint *)(param_1 + 0x48);
  if ((*(int *)(param_1 + 0x60) == 0) || (iVar1 = *(int *)(param_1 + 0x60) + -0x14, iVar1 == 0)) {
    return;
  }
  uVar2 = *param_2;
  do {
    if (uVar2 < *(uint *)(iVar1 + 0xc)) {
      uVar2 = *(uint *)(iVar1 + 0xc);
    }
    *param_2 = uVar2;
  } while ((*(int *)(iVar1 + 0x14) != 0) && (iVar1 = *(int *)(iVar1 + 0x14) + -0x14, iVar1 != 0));
  if ((*(int *)(param_1 + 0x60) != 0) && (iVar1 = *(int *)(param_1 + 0x60) + -0x14, iVar1 != 0)) {
    uVar2 = *param_3;
    do {
      if (*(uint *)(iVar1 + 0x10) <= uVar2) {
        uVar2 = *(uint *)(iVar1 + 0x10);
      }
      *param_3 = uVar2;
    } while ((*(int *)(iVar1 + 0x14) != 0) && (iVar1 = *(int *)(iVar1 + 0x14) + -0x14, iVar1 != 0));
  }
  return;
}
