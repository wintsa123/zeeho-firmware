// 功能：功能未能确认；可见对 stop_ap_mode、_rtw_spinlock_free 的调用。
// 名称：free_mlme_ap_info
// 地址：0x52e8c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void free_mlme_ap_info(int param_1)

{
  stop_ap_mode();
  _rtw_spinlock_free(param_1 + 0x6c4);
  return;
}
