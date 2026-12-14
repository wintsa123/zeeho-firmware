// 功能：实现 rtw_os_ndevs_deinit：清理、释放相关资源或注销对象；调用 rtw_os_ndevs_unregister、rtw_os_ndevs_free。
// 名称：rtw_os_ndevs_deinit
// 地址：0x6bbc2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_os_ndevs_deinit(undefined4 param_1)

{
  rtw_os_ndevs_unregister();
  rtw_os_ndevs_free(param_1);
  return;
}
