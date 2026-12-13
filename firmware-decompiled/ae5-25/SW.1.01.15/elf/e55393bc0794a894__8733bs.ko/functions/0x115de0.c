// 功能：功能未能确认；可见对 snprintf、printk 的调用。
// 名称：rtw_btc_ex_coex_dm_reset
// 地址：0x115de0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btc_ex_coex_dm_reset(undefined4 param_1)

{
  snprintf(gl_btc_trace_buf,100,"[BTCoex], %s()\n","rtw_btc_ex_coex_dm_reset");
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
  }
  FUN_0010f4b4(param_1,0);
  return;
}
