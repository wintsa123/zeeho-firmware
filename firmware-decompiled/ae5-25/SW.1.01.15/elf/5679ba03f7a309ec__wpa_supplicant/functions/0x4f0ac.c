// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0004f0ac
// 地址：0x4f0ac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0004f0ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_00049468(param_1,3,param_3,param_4,param_4);
    iVar1 = iVar1 >> 0x1f;
  }
  return iVar1;
}
