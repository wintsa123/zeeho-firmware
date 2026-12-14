// 功能：实现 rtw_cfgvendor_detach：清理、释放相关资源或注销对象；调用 printk，使用字符串 "%s%sRTW: Vendor: Unregister RTW cfg80211 vend…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_cfgvendor_detach
// 地址：0x84d7a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_cfgvendor_detach(int param_1)

{
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: Vendor: Unregister RTW cfg80211 vendor interface\n",&_LC0,&_LC0);
  }
  *(undefined4 *)(param_1 + 0x230) = 0;
  *(undefined4 *)(param_1 + 0x234) = 0;
  *(undefined4 *)(param_1 + 0x238) = 0;
  *(undefined4 *)(param_1 + 0x23c) = 0;
  return;
}
