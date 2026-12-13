// 功能：功能未能确认；可见对 plist_free 的调用。
// 名称：FUN_000121a4
// 地址：0x121a4
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000121a4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (DAT_00026148 == 1) {
    uVar1 = FUN_000119a0("Listen");
    uVar2 = FUN_00011b10(param_1,param_2,uVar1);
    plist_free(uVar1);
  }
  else {
    uVar2 = FUN_00011a30(param_1,3,param_2,0,0,param_2);
  }
  return uVar2;
}
