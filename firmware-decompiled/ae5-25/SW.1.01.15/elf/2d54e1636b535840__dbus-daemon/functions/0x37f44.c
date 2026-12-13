// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_00037f44
// 地址：0x37f44
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00037f44(undefined4 param_1,int param_2,undefined4 param_3)

{
  if (param_2 == 0) {
    FUN_00024214(param_1,"org.freedesktop.DBus.Error.BadAddress",
                 "Could not parse server address: %s");
    return;
  }
  FUN_00024214(param_1,"org.freedesktop.DBus.Error.BadAddress",
               "Server address of type %s was missing argument %s",param_2,param_3);
  return;
}
