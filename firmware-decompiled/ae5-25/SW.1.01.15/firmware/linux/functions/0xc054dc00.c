// 功能：功能未能确认；时钟框架的获取路径（clk_core_get_parent_by_index），调用 clk_core_lookup。
// 名称：clk_core_get_parent_by_index
// 地址：0xc054dc00
// 组件：Linux
// 反编译器：Ghidra 12.2

int clk_core_get_parent_by_index(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  if ((param_1 == 0) || (*(byte *)(param_1 + 0x1c) <= param_2)) {
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0x18);
  iVar3 = (int)(short)param_2;
  iVar1 = *(int *)(iVar4 + iVar3 * 4);
  if (iVar1 == 0) {
    uVar2 = clk_core_lookup(*(undefined4 *)(*(int *)(param_1 + 0x14) + iVar3 * 4));
    *(undefined4 *)(iVar4 + iVar3 * 4) = uVar2;
    return *(int *)(*(int *)(param_1 + 0x18) + iVar3 * 4);
  }
  return iVar1;
}
