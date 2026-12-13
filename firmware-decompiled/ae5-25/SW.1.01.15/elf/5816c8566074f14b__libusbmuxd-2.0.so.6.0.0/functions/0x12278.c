// 功能：功能未能确认；可见对 plist_free 的调用。
// 名称：FUN_00012278
// 地址：0x12278
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00012278(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (DAT_000271a4 == 1) {
    uVar1 = FUN_00011f94("Listen");
    uVar2 = FUN_00012134(param_1,param_2,uVar1);
    plist_free(uVar1);
    return uVar2;
  }
  uVar1 = FUN_00012038(param_1,3,param_2,0,0);
  return uVar1;
}
