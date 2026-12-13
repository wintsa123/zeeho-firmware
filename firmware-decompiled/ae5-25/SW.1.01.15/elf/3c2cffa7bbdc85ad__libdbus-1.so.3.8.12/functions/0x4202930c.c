// 功能：功能未能确认；可见对 dbus_type_is_valid 的调用。
// 名称：dbus_type_is_container
// 地址：0x4202930c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool dbus_type_is_container(int param_1)

{
  int iVar1;

  iVar1 = dbus_type_is_valid();
  if (iVar1 == 0) {
    if (param_1 != 0) {
      FUN_4202c04c(DAT_42049414,"dbus_type_is_container",
                   "dbus_type_is_valid (typecode) || typecode == DBUS_TYPE_INVALID",
                   "dbus-signature.c",0x129);
      return false;
    }
  }
  else if (param_1 == 0x65 || param_1 == 0x72) {
    return true;
  }
  return param_1 == 0x61 || param_1 == 0x76;
}
