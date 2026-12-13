// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02dd0528
// 地址：0x2dd0528
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02dd0528(int param_1,undefined4 param_2,int *param_3,int *param_4,int *param_5,int param_6)

{
  int iVar1;

  *param_5 = param_6 + 2;
  if (param_1 == 0) {
    iVar1 = *param_3;
  }
  else {
    iVar1 = *param_3 + 1;
  }
  *param_4 = iVar1;
  return 1;
}
