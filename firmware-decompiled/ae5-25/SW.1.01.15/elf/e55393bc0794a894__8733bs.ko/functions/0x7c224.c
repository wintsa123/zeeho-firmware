// 功能：功能未能确认；可见对 printk 的调用。
// 名称：cfg80211_rtw_change_beacon
// 地址：0x7c224
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void cfg80211_rtw_change_beacon(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_2 + 0x480);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s)\n",&_LC1,&_LC1,"cfg80211_rtw_change_beacon",param_2);
  }
  if (param_3[10] != 0) {
    FUN_000797ec(param_2,param_3[4]);
  }
  FUN_0007bfdc(uVar1,*param_3,param_3[6],param_3[1],param_3[7]);
  return;
}
