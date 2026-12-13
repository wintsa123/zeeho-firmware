// 功能：功能未能确认；可见对 rtw_os_ndevs_unregister、rtw_os_ndevs_free 的调用。
// 名称：rtw_os_ndevs_deinit
// 地址：0x6a43a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_os_ndevs_deinit(undefined4 param_1)

{
  rtw_os_ndevs_unregister();
  rtw_os_ndevs_free(param_1);
  return;
}
