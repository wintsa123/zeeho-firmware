// 功能：功能未能确认；可见对 printk 的调用。
// 名称：rtw_del_rx_ampdu_test_trigger_no_tx_fail
// 地址：0x192d4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_del_rx_ampdu_test_trigger_no_tx_fail(void)

{
  undefined4 uVar1;
  undefined4 in_r3;

  uVar1 = 0;
  if (DAT_001c2cb2 != '\0') {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: del_rx_ampdu test case: trigger no_tx_fail\n",&_LC1,&_LC1,rtw_drv_log_level,
             in_r3);
    }
    DAT_001c2cb2 = DAT_001c2cb2 + -1;
    uVar1 = 1;
  }
  return uVar1;
}
