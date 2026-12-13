// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：regmap_get_val_endian
// 地址：0xc058d3ac
// 组件：Linux
// 反编译器：Ghidra 12.2

int regmap_get_val_endian(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_3 + 0x74);
  if (iVar1 == 0) {
    if (param_2 != 0) {
      iVar1 = *(int *)(param_2 + 0x30);
      if (iVar1 == 0) {
        iVar1 = 1;
      }
      return iVar1;
    }
    iVar1 = 1;
  }
  return iVar1;
}
