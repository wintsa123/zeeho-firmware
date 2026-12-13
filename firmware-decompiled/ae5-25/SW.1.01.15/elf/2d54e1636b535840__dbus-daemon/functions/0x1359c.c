// 功能：功能未能确认；函数体调用了 FUN_0003747c、FUN_00023f68。
// 名称：FUN_0001359c
// 地址：0x1359c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001359c(int param_1)

{
  undefined1 auStack_18 [16];

  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_0003747c();
  }
  FUN_00023f68(auStack_18);
  FUN_00024214(auStack_18,"org.freedesktop.DBus.Error.TimedOut","Activation of %s timed out",
               *(undefined4 *)(param_1 + 8));
  FUN_00015100(*(undefined4 *)(*(int *)(param_1 + 4) + 0x10),0,
               "Failed to activate service \'%s\': timed out",*(undefined4 *)(param_1 + 8));
  FUN_000132d0(param_1,auStack_18);
  FUN_00023fb4(auStack_18);
  return 1;
}
