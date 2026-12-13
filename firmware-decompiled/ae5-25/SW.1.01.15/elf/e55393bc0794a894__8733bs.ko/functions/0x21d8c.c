// 功能：功能未能确认；可见对 printk、seq_printf 的调用。
// 名称：proc_get_tx_deauth
// 地址：0x21d8c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_tx_deauth(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s\n",&_LC1,&_LC1,"proc_get_tx_deauth",param_4);
    }
  }
  else {
    seq_printf(param_1,&_LC746,"proc_get_tx_deauth");
  }
  return 0;
}
