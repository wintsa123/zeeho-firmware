// 功能：功能未能确认；函数体调用了 FUN_00014be4、FUN_00035560。
// 名称：FUN_00014c30
// 地址：0x14c30
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00014c30(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_00014be4(param_2);
  FUN_00035560(*(undefined4 *)(iVar1 + 0x30),param_1);
  return;
}
