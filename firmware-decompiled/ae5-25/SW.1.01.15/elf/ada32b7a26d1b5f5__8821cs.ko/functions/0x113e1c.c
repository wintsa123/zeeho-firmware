// 功能：实现 ex_halbtc8821c2ant_tx_rate_change_notify：处理相关业务逻辑；调用 snprintf、printk，使用字符串 "[BTCoex], tx_rate_change_notify Tx_Rate = %d,…"，根据条件分支处理，读写参数对象字段。
// 名称：ex_halbtc8821c2ant_tx_rate_change_notify
// 地址：0x113e1c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void ex_halbtc8821c2ant_tx_rate_change_notify(int param_1,int param_2,int param_3,int param_4)

{
  snprintf(gl_btc_trace_buf,100,
           "[BTCoex], tx_rate_change_notify Tx_Rate = %d, Tx_Retry_Ratio = %d, macid =%d\n",param_2,
           param_3,param_4);
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
  }
  *(char *)(param_1 + 0x557) = (char)param_2;
  *(char *)(param_1 + 0x55b) = (char)param_3;
  *(char *)(param_1 + 0x55a) = (char)param_4;
  return;
}
