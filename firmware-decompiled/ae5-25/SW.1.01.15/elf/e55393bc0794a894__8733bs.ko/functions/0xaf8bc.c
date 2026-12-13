// 功能：功能未能确认；可见对 _rtw_read8、_rtw_write8 的调用。
// 名称：FUN_000af8bc
// 地址：0xaf8bc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_000af8bc(int param_1,uint param_2,byte param_3)

{
  byte bVar1;
  undefined4 uVar2;

  if (param_2 < 5) {
    uVar2 = *(undefined4 *)(&DAT_001239e4 + param_2 * 0x2c);
    bVar1 = _rtw_read8(param_1,uVar2);
    _rtw_write8(param_1,uVar2,bVar1 & ~param_3);
  }
  else {
    if (1 < rtw_drv_log_level) {
      printk("%s%sRTW: ERROR %s(%s) HW Port(%d) invalid\n",&_LC0,&_LC0,"hw_bcn_ctrl_clr",
             *(undefined4 *)(param_1 + 0x463c),param_2);
    }
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/hal/rtl8733b/rtl8733b_ops.c",0xa1);
  }
  return;
}
