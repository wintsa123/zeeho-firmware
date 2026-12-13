// 功能：功能未能确认；函数体调用了 FUN_0001fe98。
// 名称：FUN_00048c60
// 地址：0x48c60
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00048c60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  iVar1 = FUN_0001fe98(param_1 + 0xa8);
  if (iVar1 == 0) {
    uVar2 = FUN_0001fe98(param_1 + 0xa0,param_2,extraout_r2,param_4);
    return uVar2;
  }
  return 1;
}
