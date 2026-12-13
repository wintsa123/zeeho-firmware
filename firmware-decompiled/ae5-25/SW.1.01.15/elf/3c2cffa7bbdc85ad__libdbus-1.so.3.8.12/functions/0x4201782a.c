// 功能：功能未能确认；可见对 dbus_free_string_array、dbus_free 的调用。
// 名称：FUN_4201782a
// 地址：0x4201782a
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201782a(int param_1)

{
  FUN_4201669c();
  if (*(char **)(param_1 + 4) == "client") {
    FUN_4202d520(param_1 + 0x80);
    FUN_4202c68c(param_1 + 0x7c);
  }
  else {
    FUN_4202d520(param_1 + 0x84);
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    FUN_4201e288();
  }
  FUN_4202d520(param_1 + 0x4c);
  FUN_4202d520(param_1 + 100);
  FUN_4202d520(param_1 + 0x30);
  FUN_4202d520(param_1 + 8);
  FUN_4202d520(param_1 + 0x18);
  dbus_free_string_array(*(undefined4 *)(param_1 + 0x74));
  FUN_4201d2f0(*(undefined4 *)(param_1 + 0x40));
  FUN_4201d2f0(*(undefined4 *)(param_1 + 0x44));
  FUN_4201d2f0(*(undefined4 *)(param_1 + 0x48));
  dbus_free(param_1);
  return;
}
