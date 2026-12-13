// 功能：功能未能确认；可见对 openlog 的调用。
// 名称：wpa_debug_open_syslog
// 地址：0x1909c
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void wpa_debug_open_syslog(void)

{
  openlog("wpa_supplicant",9,0x18);
  wpa_debug_syslog = wpa_debug_syslog + 1;
  return;
}
