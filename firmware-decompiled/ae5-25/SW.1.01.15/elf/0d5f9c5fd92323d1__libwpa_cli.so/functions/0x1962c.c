// 功能：将 param_1 写入 DAT_000342ec。
// 名称：wpa_msg_register_ifname_cb
// 地址：0x1962c
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void wpa_msg_register_ifname_cb(undefined4 param_1)

{
  DAT_000342ec = param_1;
  return;
}
