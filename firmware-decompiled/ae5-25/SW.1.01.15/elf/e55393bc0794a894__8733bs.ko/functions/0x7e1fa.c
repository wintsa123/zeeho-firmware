// 功能：功能未能确认；可见对 nl80211_iftype_to_rtw_mlme_state、nl80211_iftype_to_rtw_network_type 的调用。
// 名称：FUN_0007e1fa
// 地址：0x7e1fa
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_0007e1fa(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x46dc);
  uVar3 = *(undefined4 *)(iVar4 + 4);
  uVar1 = nl80211_iftype_to_rtw_mlme_state(uVar3);
  if ((uVar1 & *(uint *)(param_1 + 0x18)) == 0) {
    iVar2 = nl80211_iftype_to_rtw_network_type(uVar3);
    if (iVar2 == 3) {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/os_dep/linux/ioctl_cfg80211.c",0x307);
      if (rtw_drv_log_level < 3) {
        uVar3 = 0;
      }
      else {
        printk("%s%sRTW: WARN %s(%s) iftype:%u is not support\n",&_LC1,&_LC1,
               "rtw_cfg80211_sync_iftype",*(undefined4 *)(param_1 + 0x463c),
               *(undefined4 *)(iVar4 + 4));
        uVar3 = 0;
      }
    }
    else {
      iVar4 = _rtw_pwr_wakeup(param_1,2000,"rtw_cfg80211_sync_iftype");
      if (iVar4 == 0) {
        uVar3 = 0;
        if (2 < rtw_drv_log_level) {
          printk("%s%sRTW: WARN %s(%s) call rtw_pwr_wakeup fail\n",&_LC1,&_LC1,
                 "rtw_cfg80211_sync_iftype",*(undefined4 *)(param_1 + 0x463c));
        }
      }
      else {
        rtw_set_802_11_infrastructure_mode(param_1,iVar2,0);
        rtw_setopmode_cmd(param_1,iVar2,2);
        uVar3 = 1;
      }
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}
