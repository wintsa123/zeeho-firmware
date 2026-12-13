// 功能：功能未能确认；函数体调用了 FUN_00030b08、FUN_00030b20。
// 名称：FUN_00030b44
// 地址：0x30b44
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00030b44(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_00030b08();
  if (iVar1 == 0) {
    return 0;
  }
  FUN_00030b20(param_1,param_2);
  return 1;
}
