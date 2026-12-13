// 功能：功能未能确认；可见对 closelog 的调用。
// 名称：wpa_debug_close_syslog
// 地址：0x190bc
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void wpa_debug_close_syslog(void)

{
  if (wpa_debug_syslog == 0) {
    return;
  }
  closelog();
  return;
}
