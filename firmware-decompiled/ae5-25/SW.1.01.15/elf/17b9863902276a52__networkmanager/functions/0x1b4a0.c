// 功能：功能未能确认；函数体调用了 FUN_00017c9c、FUN_0001ab4e。
// 名称：FUN_0001b4a0
// 地址：0x1b4a0
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b4a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_30 [28];

  FUN_00017c9c(auStack_30,"WifiManagerImpl","WifiManagerImpl","getWifiApAttribute",0);
  iVar1 = FUN_0001ab4e(&DAT_000276a1,param_2);
  if (iVar1 == 0) {
    FUN_00022664(*(undefined4 *)(param_1 + 4),param_2,param_3);
  }
  else {
    FUN_0001b364(param_1,param_3);
  }
  FUN_00017d80(auStack_30);
  return 0;
}
