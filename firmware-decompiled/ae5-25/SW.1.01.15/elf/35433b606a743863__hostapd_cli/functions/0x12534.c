// 功能：功能未能确认；函数体调用了 FUN_00013bb0、FUN_00012478。
// 名称：FUN_00012534
// 地址：0x12534
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_00012534(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_30 [44];

  iVar1 = FUN_00013bb0(param_2,auStack_30);
  if (iVar1 != 0) {
    FUN_00012478(DAT_0002a194,iVar1,auStack_30);
  }
  return;
}
