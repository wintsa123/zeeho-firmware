// 功能：将调用转交给 FUN_0002f4dc。
// 名称：FUN_00023f7e
// 地址：0x23f7e
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00023f7e(undefined4 param_1,int param_2)

{
  FUN_0002f4dc(**(undefined4 **)(param_2 + 0x2a4),"dbus_error_init","error != NULL","dbus-errors.c",
               0xc0);
  return;
}
