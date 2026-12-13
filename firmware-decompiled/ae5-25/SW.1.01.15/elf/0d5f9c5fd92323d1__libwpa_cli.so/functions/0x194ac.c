// 功能：功能未能确认；函数体调用了 FUN_00019140。
// 名称：wpa_hexdump_key
// 地址：0x194ac
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void wpa_hexdump_key(int param_1)

{
  if (wpa_debug_level <= param_1) {
    FUN_00019140();
  }
  return;
}
