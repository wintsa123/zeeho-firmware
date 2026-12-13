// 功能：功能未能确认；可见对 dbus_type_is_valid 的调用。
// 名称：dbus_type_is_fixed
// 地址：0x42029464
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_type_is_fixed(int param_1)

{
  int iVar1;

  iVar1 = dbus_type_is_valid();
  if (iVar1 != 0) {
    switch(param_1) {
    case 0x62:
    case 100:
    case 0x68:
    case 0x69:
    case 0x6e:
    case 0x71:
    case 0x74:
    case 0x75:
    case 0x78:
    case 0x79:
      return 1;
    default:
      return 0;
    }
  }
  if (param_1 == 0) {
    return 0;
  }
  FUN_4202c04c(DAT_42049414,"dbus_type_is_fixed",
               "dbus_type_is_valid (typecode) || typecode == DBUS_TYPE_INVALID","dbus-signature.c",
               0x160);
  return 0;
}
