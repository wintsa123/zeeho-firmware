// 功能：功能未能确认；可见对 rtw_scan_abort_no_wait、rtw_scan_abort 的调用。
// 名称：_rtw_mi_scan_abort
// 地址：0x3c162
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_mi_scan_abort(undefined4 param_1,char *param_2)

{
  if (*param_2 == '\0') {
    rtw_scan_abort_no_wait();
  }
  else {
    rtw_scan_abort();
  }
  return 1;
}
