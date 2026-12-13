// 功能：功能未能确认；函数体调用了 FUN_00033cfc、FUN_00033e14。
// 名称：FUN_00033e54
// 地址：0x33e54
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00033e54(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_00033cfc(param_2);
  if ((iVar1 != 0) && (param_1 != 0)) {
    FUN_00033e14(iVar1,param_1,param_2);
  }
  return iVar1;
}
