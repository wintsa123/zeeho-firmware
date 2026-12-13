// 功能：功能未能确认；函数体调用了 FUN_00020e90、FUN_00020fa8。
// 名称：FUN_00020fe8
// 地址：0x20fe8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00020fe8(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_00020e90(param_2);
  if ((iVar1 != 0) && (param_1 != 0)) {
    FUN_00020fa8(iVar1,param_1,param_2);
  }
  return iVar1;
}
