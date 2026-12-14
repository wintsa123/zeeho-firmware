// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cb74、FUN_0002f4dc、dbus_type_is_valid，使用字符串 "dbus_type_is_container"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_0002cba0
// 地址：0x2cba0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0002cba0(int param_1)

{
  int iVar1;

  iVar1 = FUN_0002cb74();
  if (iVar1 == 0) {
    if (param_1 != 0) {
      FUN_0002f4dc(DAT_00059358,"dbus_type_is_container",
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
