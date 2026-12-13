// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：regmap_reg_in_ranges
// 地址：0xc058c444
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 regmap_reg_in_ranges(uint param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_3 == 0) {
    return 0;
  }
  iVar1 = 0;
  while ((param_1 < *(uint *)(param_2 + iVar1 * 8) || (*(uint *)(param_2 + 4 + iVar1 * 8) < param_1)
         )) {
    iVar1 = iVar1 + 1;
    if (iVar1 == param_3) {
      return 0;
    }
  }
  return 1;
}
