// 功能：将 param_1 写入 DAT_000342e8。
// 名称：wpa_msg_register_cb
// 地址：0x19620
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void wpa_msg_register_cb(undefined4 param_1)

{
  DAT_000342e8 = param_1;
  return;
}
