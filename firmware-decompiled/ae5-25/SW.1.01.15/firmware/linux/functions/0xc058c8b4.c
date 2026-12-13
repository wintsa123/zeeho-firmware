// 功能：功能未能确认；检查条件 param_3[3] != 0。
// 名称：regmap_check_range_table
// 地址：0xc058c8b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 regmap_check_range_table(undefined4 param_1,uint param_2,int *param_3)

{
  int iVar1;

  if (param_3[3] != 0) {
    iVar1 = 0;
    do {
      if ((*(uint *)(param_3[2] + iVar1 * 8) <= param_2) &&
         (param_2 <= *(uint *)(param_3[2] + 4 + iVar1 * 8))) {
        return 0;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != param_3[3]);
  }
  if (param_3[1] != 0) {
    iVar1 = 0;
    while ((param_2 < *(uint *)(*param_3 + iVar1 * 8) ||
           (*(uint *)(*param_3 + 4 + iVar1 * 8) < param_2))) {
      iVar1 = iVar1 + 1;
      if (param_3[1] == iVar1) {
        return 0;
      }
    }
  }
  return 1;
}
