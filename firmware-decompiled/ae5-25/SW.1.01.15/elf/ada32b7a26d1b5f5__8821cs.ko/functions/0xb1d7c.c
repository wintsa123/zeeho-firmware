// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _rtw_read8、_rtw_write8、printk、s、Port，使用字符串 "%s%sRTW: ERROR %s(%s) HW Port(%d) invalid "，并访问全局量 DAT_001219d8，根据条件分支处理。
// 名称：FUN_000b1d7c
// 地址：0xb1d7c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_000b1d7c(int param_1,uint param_2,byte param_3)

{
  byte bVar1;
  undefined4 uVar2;

  if (param_2 < 5) {
    uVar2 = *(undefined4 *)(&DAT_001219d8 + param_2 * 0x2c);
    bVar1 = _rtw_read8(param_1,uVar2);
    _rtw_write8(param_1,uVar2,bVar1 & ~param_3);
  }
  else {
    if (1 < rtw_drv_log_level) {
      printk("%s%sRTW: ERROR %s(%s) HW Port(%d) invalid\n",&_LC0,&_LC0,"hw_bcn_ctrl_clr",
             *(undefined4 *)(param_1 + 0x46a4),param_2);
    }
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/hal/rtl8821c/rtl8821c_ops.c",0x348);
  }
  return;
}
