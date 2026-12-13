// 功能：功能未能确认；可见对 dbus_set_error_const 的调用。
// 名称：FUN_4202ff4c
// 地址：0x4202ff4c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202ff4c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  dbus_set_error_const
            (param_3,"org.freedesktop.DBus.Error.NotSupported",
             "Using X11 for dbus-daemon autolaunch was disabled at compile time, set your DBUS_SESSION_BUS_ADDRESS instead"
             ,param_4,param_4);
  return 0;
}
