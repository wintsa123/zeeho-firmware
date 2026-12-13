// 功能：功能未能确认；函数体调用了 FUN_0007fba0、FUN_0007fcac。
// 名称：FUN_00080528
// 地址：0x80528
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00080528(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;

  iStack_18 = param_1;
  uStack_14 = param_2;
  uStack_10 = param_3;
  iVar1 = FUN_0007fba0(param_1,&uStack_14);
  if (iVar1 < 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0007fcac(*(undefined4 *)(param_1 + 0xc),&iStack_18);
    uVar2 = FUN_0007fd16(*(undefined4 *)(param_1 + 0x464),iVar1,uVar2);
  }
  return uVar2;
}
