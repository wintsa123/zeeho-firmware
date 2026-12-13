// 功能：功能未能确认；可见对 snprintf、printk 的调用。
// 名称：rtw_btc_ex_wl_rfk_notify
// 地址：0x1167c4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btc_ex_wl_rfk_notify(int param_1,int param_2,int param_3,int param_4)

{
  snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(), RFK path = %d, type = %d, state = %d\n",
           "rtw_btc_ex_wl_rfk_notify",param_2,param_3,param_4);
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
  }
  if (param_4 == 0) {
    *(undefined1 *)(param_1 + 0x112) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x112) = 0;
    FUN_00110130(param_1,0x15);
  }
  return;
}
