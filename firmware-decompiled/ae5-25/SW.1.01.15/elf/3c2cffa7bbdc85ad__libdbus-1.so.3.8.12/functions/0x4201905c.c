// 功能：功能未能确认；可见对 dbus_message_unref 的调用。
// 名称：FUN_4201905c
// 地址：0x4201905c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201905c(undefined4 param_1,int param_2)

{
  FUN_420218ac(param_1,*(undefined4 *)(param_2 + 0x30));
  dbus_message_unref(param_1);
  return;
}
