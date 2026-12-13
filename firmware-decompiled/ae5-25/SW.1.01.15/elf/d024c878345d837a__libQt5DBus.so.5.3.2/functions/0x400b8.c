// 功能：功能未能确认；可见对 qEnvironmentVariableIsSet、dbus_shutdown 的调用。
// 名称：FUN_000400b8
// 地址：0x400b8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_000400b8(undefined4 param_1)

{
  int iVar1;

  iVar1 = qEnvironmentVariableIsSet("QDBUS_FORCE_SHUTDOWN");
  if (iVar1 != 0) {
    dbus_shutdown();
  }
  return param_1;
}
