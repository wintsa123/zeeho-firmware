// 功能：功能未能确认；可见对 printk、seq_printf 的调用。
// 名称：proc_get_tx_sa_query
// 地址：0x21424
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
proc_get_tx_sa_query(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s\n",&_LC1,&_LC1,"proc_get_tx_sa_query",param_4);
    }
  }
  else {
    seq_printf(param_1,&_LC737,"proc_get_tx_sa_query");
  }
  return 0;
}
