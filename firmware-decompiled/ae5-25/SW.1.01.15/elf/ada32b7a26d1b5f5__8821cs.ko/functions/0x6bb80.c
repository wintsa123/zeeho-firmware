// 功能：功能未能确认；可见对 rtw_os_ndev_unregister、rtw_cfg80211_dev_res_unregister 的调用。
// 名称：rtw_os_ndevs_unregister
// 地址：0x6bb80
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_os_ndevs_unregister(int param_1)

{
  if ((*(char *)(param_1 + 0x108) != '\0') && (*(int *)(param_1 + 0x104) != 0)) {
    rtw_os_ndev_unregister();
  }
  rtw_cfg80211_dev_res_unregister(param_1);
  return;
}
