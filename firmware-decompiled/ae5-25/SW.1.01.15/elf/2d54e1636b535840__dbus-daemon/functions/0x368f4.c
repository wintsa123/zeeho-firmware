// 功能：功能未能确认；可见对 closedir 的调用。
// 名称：FUN_000368f4
// 地址：0x368f4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000368f4(undefined4 *param_1)

{
  closedir((DIR *)*param_1);
  FUN_000305a8(param_1);
  return;
}
