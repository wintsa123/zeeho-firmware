// 功能：停止 ap_mode。
// 名称：stop_ap_mode
// 地址：0x52982
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void stop_ap_mode(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s -%s\n",&_LC2,&_LC2,"stop_ap_mode",*(undefined4 *)(param_1 + 0x463c));
  }
  if ((*(uint *)(param_1 + 0x18) & 0x10) == 0) {
    if ((*(uint *)(param_1 + 0x18) & 0x200) == 0) {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_ap.c",0x118d);
      uVar2 = 0;
    }
    else {
      uVar2 = 0x10;
    }
  }
  else {
    uVar2 = 0xc;
  }
  *(undefined1 *)(param_1 + 0x67c) = 0;
  *(undefined1 *)(param_1 + 0x476c) = 0;
  _rtw_memset(param_1 + 0x16f8,0,0x1360);
  *(undefined4 *)(param_1 + 0x1e0c) = 0;
  *(undefined4 *)(param_1 + 0x1e10) = 1;
  rtw_rfctl_update_op_mode
            (*(int *)(param_1 + 0x14) + 0x668,1 << *(sbyte *)(param_1 + 0x4774) & 0xff,0);
  rtw_free_network_queue(param_1,1);
  rtw_macaddr_acl_clear(param_1,1);
  rtw_sta_flush(param_1,1);
  rtw_free_all_stainfo(param_1);
  iVar1 = rtw_get_bcmc_stainfo(param_1);
  if (iVar1 != 0) {
    rtw_sta_mstatus_disc_rpt(param_1,*(undefined1 *)(iVar1 + 0x20));
    rtw_free_stainfo(param_1,iVar1);
  }
  *(undefined1 *)(param_1 + 0x680) = 0;
  rtw_free_mlme_priv_ie_data(param_1 + 0x18);
  *(undefined1 *)(param_1 + 0xf3c) = 0;
  rtw_hal_rcr_set_chk_bssid(param_1,uVar2);
  correct_TSF(param_1,uVar2);
  rtw_btcoex_MediaStatusNotify(param_1,0);
  rtw_dfs_rd_en_decision(param_1,uVar2,0);
  return;
}
