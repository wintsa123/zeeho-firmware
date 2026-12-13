// 功能：功能未能确认；可见对 rtw_cfg80211_ndev_res_free、rtw_free_netdev 的调用。
// 名称：rtw_os_ndev_free
// 地址：0x6abac
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_os_ndev_free(int param_1)

{
  rtw_cfg80211_ndev_res_free();
  if (*(int *)(param_1 + 0x46a4) != 0) {
    rtw_free_netdev();
    *(undefined4 *)(param_1 + 0x46a4) = 0;
  }
  return;
}
