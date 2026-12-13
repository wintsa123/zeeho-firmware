// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_000960c0
// 地址：0x960c0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000960c0(int *param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    iVar1 = -1;
  }
  else {
    FUN_00020f40(*param_1);
    iVar1 = FUN_00020fc0(param_2);
    *param_1 = iVar1;
    iVar1 = -(uint)(iVar1 == 0);
  }
  return iVar1;
}
