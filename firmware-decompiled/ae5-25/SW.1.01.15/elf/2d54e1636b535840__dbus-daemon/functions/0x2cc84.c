// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0002cc84
// 地址：0x2cc84
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0002cc84(uint param_1)

{
  int iVar1;

  iVar1 = FUN_0002cb74();
  if (iVar1 == 0) {
    if (param_1 == 0) {
      return false;
    }
    FUN_0002f4dc(DAT_00059358,"dbus_type_is_basic",
                 "dbus_type_is_valid (typecode) || typecode == DBUS_TYPE_INVALID","dbus-signature.c"
                 ,0x141);
    return false;
  }
  if ((param_1 == 0) || ((param_1 & 0xfffffffb) == 0x72)) {
    return false;
  }
  return (param_1 & 0xfffffffb) != 0x61;
}
