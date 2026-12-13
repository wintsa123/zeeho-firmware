// 功能：功能未能确认；可见调用方 dbus_message_iter_append_fixed_array。
// 名称：FUN_4202cd6c
// 地址：0x4202cd6c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202cd6c(int param_1)

{
  if (param_1 - 0x61U < 0x19) {
    return *(undefined4 *)(&DAT_42037284 + (param_1 - 0x61U) * 4);
  }
  return 0;
}
