// 功能：功能未能确认；可见对 rtw_get_stainfo、printk 的调用。
// 名称：rtw_sta_mstatus_report
// 地址：0x27fb8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_sta_mstatus_report(int param_1)

{
  int iVar1;

  if ((*(uint *)(param_1 + 0x18) & 9) != 9) {
    return;
  }
  iVar1 = rtw_get_stainfo(param_1 + 0x13b8,param_1 + 0x109);
  if (iVar1 == 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s %s - mac_addr: %02x:%02x:%02x:%02x:%02x:%02x psta == NULL\n",&_LC0,&_LC0,
             "rtw_sta_mstatus_report",*(undefined4 *)(param_1 + 0x46a4),
             *(undefined1 *)(param_1 + 0x109),*(undefined1 *)(param_1 + 0x10a),
             *(undefined1 *)(param_1 + 0x10b),*(undefined1 *)(param_1 + 0x10c),
             *(undefined1 *)(param_1 + 0x10d),*(undefined1 *)(param_1 + 0x10e));
    }
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_mlme.c",0xc9e);
  }
  else {
    rtw_sta_mstatus_disc_rpt(param_1,*(undefined1 *)(iVar1 + 0x20));
  }
  return;
}
