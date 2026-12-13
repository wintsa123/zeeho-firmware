// 功能：功能未能确认；可见对 printk 的调用。
// 名称：rtw_fwdl_test_trigger_wintint_rdy_fail
// 地址：0x19286
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_fwdl_test_trigger_wintint_rdy_fail(void)

{
  undefined4 uVar1;
  undefined4 in_r3;

  uVar1 = 0;
  if (DAT_001c5549 != '\0') {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: fwdl test case: trigger wintint_rdy_fail\n",&_LC1,&_LC1,rtw_drv_log_level,
             in_r3);
    }
    DAT_001c5549 = DAT_001c5549 + -1;
    uVar1 = 1;
  }
  return uVar1;
}
