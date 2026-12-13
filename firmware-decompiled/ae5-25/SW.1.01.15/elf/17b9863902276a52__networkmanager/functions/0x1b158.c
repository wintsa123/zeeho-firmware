// 功能：功能未能确认；函数体调用了 FUN_00017c9c、FUN_0001ab4e。
// 名称：FUN_0001b158
// 地址：0x1b158
// 组件：networkmanager
// 反编译器：Ghidra 12.2

int FUN_0001b158(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_30 [28];

  FUN_00017c9c(auStack_30,"WifiManagerImpl","WifiManagerImpl","setWifiApAttribute",0);
  iVar1 = FUN_0001ab4e(&DAT_000276a1,param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_000229bc(*(undefined4 *)(param_1 + 4),param_2,param_3);
    if (iVar1 != 0) goto LAB_0001b190;
  }
  else {
    FUN_0001ab64(param_1,param_3);
  }
  iVar1 = FUN_00022030(*(undefined4 *)(param_1 + 4));
LAB_0001b190:
  FUN_00017d80(auStack_30);
  return iVar1;
}
