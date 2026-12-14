// 功能：实现 rtw_os_ndevs_unregister：清理、释放相关资源或注销对象；调用 rtw_os_ndev_unregister、rtw_cfg80211_dev_res_unregister，根据条件分支处理，读写参数对象字段。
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
