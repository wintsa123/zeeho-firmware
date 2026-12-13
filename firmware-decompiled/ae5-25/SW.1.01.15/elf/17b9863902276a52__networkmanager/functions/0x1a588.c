// 功能：功能未能确认；函数体调用了 FUN_00017c9c、FUN_00021d10。
// 名称：FUN_0001a588
// 地址：0x1a588
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_0001a588(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_28 [28];

  FUN_00017c9c(auStack_28,"WifiManagerImpl","WifiManagerImpl","clearWifiApConfig",0);
  uVar1 = FUN_00021d10(*(undefined4 *)(param_1 + 4));
  FUN_00017d80(auStack_28);
  return uVar1;
}
