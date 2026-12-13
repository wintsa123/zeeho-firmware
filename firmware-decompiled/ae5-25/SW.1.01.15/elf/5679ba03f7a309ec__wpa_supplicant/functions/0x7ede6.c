// 功能：功能未能确认；函数体调用了 FUN_0007edba。
// 名称：FUN_0007ede6
// 地址：0x7ede6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0007ede6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;

  iVar1 = FUN_0007edba(param_1 + 0x58);
  if (iVar1 == 0) {
    FUN_0007edba(param_1 + 0x60,param_2,extraout_r2,param_4);
    return;
  }
  return;
}
