// 功能：功能未能确认；可见对 __errno_location 的调用。
// 名称：FUN_00034ffc
// 地址：0x34ffc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00034ffc(void)

{
  int *piVar1;

  piVar1 = __errno_location();
  return *piVar1 != 0;
}
