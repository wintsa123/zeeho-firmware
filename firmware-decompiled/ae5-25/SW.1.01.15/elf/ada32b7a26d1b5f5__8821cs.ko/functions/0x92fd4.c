// 功能：功能未能确认；可见对 printk、warn_slowpath_null 的调用。
// 名称：rtw_sta_ra_registed
// 地址：0x92fd4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_sta_ra_registed(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2 == 0) {
    if (1 < rtw_drv_log_level) {
      printk("%s%sRTW: ERROR %s(%s) sta is NULL\n",&_LC2,&_LC2,"rtw_sta_ra_registed",
             *(undefined4 *)(param_1 + 0x46a4));
    }
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/hal/hal_intf.c",0x3b1);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x4558);
    if ((*(uint *)(param_1 + 0x18) & 0x210) != 0) {
      if (*(ushort *)(param_1 + 0x150c) < *(ushort *)(param_2 + 0x28)) {
        if (1 < rtw_drv_log_level) {
          printk("%s%sRTW: ERROR station aid %d exceed the max number\n",&_LC2,&_LC2);
        }
        warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/hal/hal_intf.c",0x3b9);
        return;
      }
      rtw_ap_update_sta_ra_info();
    }
    uVar1 = rtw_get_tx_bw_mode(param_1,param_2);
    *(undefined4 *)(param_2 + 0x48) = uVar1;
    *(undefined1 *)(iVar2 + (uint)*(byte *)(param_2 + 0x20) + 0x4151) =
         *(undefined1 *)(param_2 + 0x2c2);
    rtw_phydm_ra_registed(param_1,param_2);
  }
  return;
}
