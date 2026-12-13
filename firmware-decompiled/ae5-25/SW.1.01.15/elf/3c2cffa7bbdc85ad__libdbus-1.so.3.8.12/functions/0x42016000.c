// 功能：功能未能确认；可见对 dbus_set_error 的调用。
// 名称：FUN_42016000
// 地址：0x42016000
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42016000(undefined4 param_1,int param_2,undefined4 param_3)

{
  if (param_2 == 0) {
    dbus_set_error(param_1,"org.freedesktop.DBus.Error.BadAddress",
                   "Could not parse server address: %s");
    return;
  }
  dbus_set_error(param_1,"org.freedesktop.DBus.Error.BadAddress",
                 "Server address of type %s was missing argument %s",param_2,param_3);
  return;
}
