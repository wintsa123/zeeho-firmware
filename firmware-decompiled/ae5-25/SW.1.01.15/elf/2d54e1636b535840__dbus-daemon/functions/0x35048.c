// 功能：功能未能确认；可见对 __errno_location 的调用。
// 名称：FUN_00035048
// 地址：0x35048
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00035048(void)

{
  int *piVar1;

  piVar1 = __errno_location();
  return *piVar1 == 0x6d;
}
