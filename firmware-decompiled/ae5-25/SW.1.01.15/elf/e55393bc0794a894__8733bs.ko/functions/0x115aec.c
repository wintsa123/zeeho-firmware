// 功能：实现 rtw_btc_ex_tx_rate_change_notify：处理相关业务逻辑；调用 snprintf、s、printk，使用字符串 "[BTCoex], %s(): Tx_Rate = %d, Tx_Retry_Ratio …"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_btc_ex_tx_rate_change_notify
// 地址：0x115aec
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btc_ex_tx_rate_change_notify(int param_1,int param_2,int param_3,int param_4)

{
  snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): Tx_Rate = %d, Tx_Retry_Ratio = %d, macid =%d\n",
           "rtw_btc_ex_tx_rate_change_notify",param_2,param_3,param_4);
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
  }
  *(char *)(param_1 + 0x1ad) = (char)param_2;
  *(char *)(param_1 + 0x1b1) = (char)param_3;
  *(char *)(param_1 + 0x1b0) = (char)param_4;
  return;
}
