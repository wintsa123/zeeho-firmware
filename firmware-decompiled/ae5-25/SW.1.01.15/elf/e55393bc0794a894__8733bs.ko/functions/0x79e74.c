// 功能：功能未能确认；可见对 printk、rtw_lps_ctrl_wk_cmd 的调用。
// 名称：cfg80211_rtw_set_power_mgmt
// 地址：0x79e74
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
cfg80211_rtw_set_power_mgmt(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_2 + 0x480);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s) enabled:%u, timeout:%d\n",&_LC1,&_LC1,"cfg80211_rtw_set_power_mgmt",
           param_2,param_3,param_4);
  }
  if (param_3 == 0) {
    rtw_lps_ctrl_wk_cmd(uVar1,10,0);
  }
  return 0;
}
