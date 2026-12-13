// 功能：功能未能确认；检查条件 param_1[1] < 0。
// 名称：FUN_0000e660
// 地址：0xe660
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0000e660(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  FUN_0000d230(param_3,param_1,param_3,param_4,param_4);
  iVar1 = *param_2;
  iVar3 = *param_1;
  *param_1 = iVar1 - iVar3;
  iVar2 = param_2[1] - param_1[1];
  param_1[1] = iVar2;
  if (iVar2 < 0) {
    *param_1 = (iVar1 - iVar3) + -1;
    param_1[1] = iVar2 + 1000000000;
  }
  if (param_1[1] < 0) {
    return -1;
  }
  return *param_1 >> 0x1f;
}
