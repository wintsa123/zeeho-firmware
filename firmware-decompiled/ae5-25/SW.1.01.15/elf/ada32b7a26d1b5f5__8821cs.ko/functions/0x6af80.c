// 功能：功能未能确认；可见对 rtw_os_ndev_free、printk 的调用。
// 名称：rtw_os_ndevs_free
// 地址：0x6af80
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_os_ndevs_free(int param_1)

{
  int iVar1;

  if (*(char *)(param_1 + 0x108) != '\0') {
    iVar1 = 0;
    do {
      if (iVar1 < 1) {
        if (*(int *)(param_1 + 0x104 + iVar1 * 4) != 0) {
          rtw_os_ndev_free();
        }
      }
      else {
        if (1 < rtw_drv_log_level) {
          printk("%s%sRTW: ERROR %s %d >= CONFIG_IFACE_NUMBER(%d)\n",&_LC0,&_LC0,"rtw_os_ndevs_free"
                 ,iVar1,1);
        }
        warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/os_intfs.c",0x94a);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(byte *)(param_1 + 0x108));
  }
  rtw_cfg80211_dev_res_free(param_1);
  return;
}
