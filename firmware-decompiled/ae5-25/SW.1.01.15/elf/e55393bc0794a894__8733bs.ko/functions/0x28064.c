// 功能：功能未能确认；可见对 printk、rtw_hal_macid_drop 的调用。
// 名称：rtw_sta_mstatus_disc_rpt
// 地址：0x28064
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_sta_mstatus_disc_rpt(int param_1,uint param_2)

{
  char *pcVar1;

  if (param_2 < *(byte *)(*(int *)(param_1 + 0x14) + 0x134)) {
    if (3 < rtw_drv_log_level) {
      pcVar1 = " shared";
      if (param_2 != 1) {
        pcVar1 = "";
      }
      printk("%s%sRTW: %s(%s) - mac_id=%d%s\n",&_LC0,&_LC0,"rtw_sta_mstatus_disc_rpt",
             *(undefined4 *)(param_1 + 0x463c),param_2,pcVar1);
    }
    if (param_2 != 1) {
      rtw_hal_macid_drop(param_1,param_2);
      rtw_hal_set_FwMediaStatusRpt_single_cmd(param_1,0,0,0,0,param_2);
      rtw_hal_macid_wakeup(param_1,param_2);
    }
  }
  else {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s(%s) invalid macid:%u\n",&_LC0,&_LC0,"rtw_sta_mstatus_disc_rpt",
             *(undefined4 *)(param_1 + 0x463c),param_2);
    }
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_mlme.c",0xcad);
  }
  return;
}
