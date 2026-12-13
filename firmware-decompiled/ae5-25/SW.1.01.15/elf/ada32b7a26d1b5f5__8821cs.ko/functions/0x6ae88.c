// 功能：功能未能确认；可见对 rtw_os_ndev_unregister、rtw_os_ndev_free 的调用。
// 名称：rtw_os_ndev_deinit
// 地址：0x6ae88
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_os_ndev_deinit(undefined4 param_1)

{
  rtw_os_ndev_unregister();
  rtw_os_ndev_free(param_1);
  return;
}
