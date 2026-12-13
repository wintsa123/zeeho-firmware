// 功能：功能未能确认；函数体调用了 FUN_00032730、FUN_00030790。
// 名称：FUN_00031ab0
// 地址：0x31ab0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00031ab0(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_00032730(*param_1);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  FUN_00030790(param_1);
  return 0;
}
