// 功能：功能未能确认；可见对 printk 的调用。
// 名称：rtw_fwdl_test_trigger_chksum_fail
// 地址：0x19244
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_fwdl_test_trigger_chksum_fail(void)

{
  undefined4 uVar1;
  undefined4 in_r3;

  uVar1 = 0;
  if (_LANCHOR2 != '\0') {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: fwdl test case: trigger chksum_fail\n",&_LC1,&_LC1,rtw_drv_log_level,in_r3);
    }
    _LANCHOR2 = _LANCHOR2 + -1;
    uVar1 = 1;
  }
  return uVar1;
}
