// 功能：功能未能确认；可见对 rtw_ies_get_chbw、printk 的调用。
// 名称：rtw_bss_get_chbw
// 地址：0x25238
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_bss_get_chbw(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4,
                     undefined1 param_5,undefined1 param_6)

{
  uint uVar1;

  rtw_ies_get_chbw(param_1 + 0x98,*(int *)(param_1 + 0x88) + -0xc,param_2,param_3,param_4,param_5,
                   param_6);
  uVar1 = (uint)*param_2;
  if (uVar1 == 0) {
    *param_2 = (byte)*(undefined4 *)(param_1 + 0x68);
  }
  else if (uVar1 != *(uint *)(param_1 + 0x68)) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: inconsistent ch - ies:%u bss->Configuration.DSConfig:%u\n",&_LC2,&_LC2,uVar1,
             *(uint *)(param_1 + 0x68));
    }
    *param_2 = (byte)*(undefined4 *)(param_1 + 0x68);
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_ieee80211.c",0x887);
  }
  return;
}
