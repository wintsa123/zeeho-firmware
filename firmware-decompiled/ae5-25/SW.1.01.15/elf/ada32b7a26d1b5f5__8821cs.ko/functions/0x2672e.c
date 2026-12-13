// 功能：功能未能确认；可见对 rtw_init_timer 的调用。
// 名称：rtw_init_mlme_timer
// 地址：0x2672e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_init_mlme_timer(int param_1)

{
  rtw_init_timer(param_1 + 0x4f0,param_1,rtw_join_timeout_handler,param_1);
  rtw_init_timer(param_1 + 0x518,param_1,rtw_scan_timeout_handler,param_1);
  rtw_init_timer(param_1 + 0x53c,param_1,rtw_set_scan_deny_timer_hdl,param_1);
  return;
}
