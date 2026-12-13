// 功能：功能未能确认；可见对 dbus_type_is_valid 的调用。
// 名称：dbus_type_is_basic
// 地址：0x420293f0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool dbus_type_is_basic(uint param_1)

{
  int iVar1;

  iVar1 = dbus_type_is_valid();
  if (iVar1 == 0) {
    if (param_1 == 0) {
      return false;
    }
    FUN_4202c04c(DAT_42049414,"dbus_type_is_basic",
                 "dbus_type_is_valid (typecode) || typecode == DBUS_TYPE_INVALID","dbus-signature.c"
                 ,0x141);
    return false;
  }
  if ((param_1 == 0) || ((param_1 & 0xfffffffb) == 0x72)) {
    return false;
  }
  return (param_1 & 0xfffffffb) != 0x61;
}
