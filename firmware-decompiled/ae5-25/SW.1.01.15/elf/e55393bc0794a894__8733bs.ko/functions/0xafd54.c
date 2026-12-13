// 功能：功能未能确认；可见对 rtw_hal_get_port、_rtw_write8 的调用。
// 名称：hw_tsf_reset
// 地址：0xafd54
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hw_tsf_reset(int param_1)

{
  uint uVar1;

  uVar1 = rtw_hal_get_port();
  if (uVar1 < 5) {
    _rtw_write8(param_1,*(undefined4 *)(&DAT_001239e8 + uVar1 * 0x2c),(&DAT_001239ec)[uVar1 * 0x2c])
    ;
  }
  else {
    if (1 < rtw_drv_log_level) {
      printk("%s%sRTW: ERROR %s(%s) HW Port(%d) invalid\n",&_LC0,&_LC0,"hw_tsf_reset",
             *(undefined4 *)(param_1 + 0x463c),uVar1);
    }
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/hal/rtl8733b/rtl8733b_ops.c",0x499);
  }
  return;
}
