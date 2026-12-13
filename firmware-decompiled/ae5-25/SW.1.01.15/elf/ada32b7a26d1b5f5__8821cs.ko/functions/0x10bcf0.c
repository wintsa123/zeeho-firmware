// 功能：功能未能确认；可见对 snprintf、printk 的调用。
// 名称：FUN_0010bcf0
// 地址：0x10bcf0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_0010bcf0(int param_1,int param_2,uint param_3)

{
  *(char *)(param_1 + 0x440) = (char)param_3;
  if ((param_2 != 0) || (DAT_001c9360 != param_3)) {
    (**(code **)(param_1 + 0x3fc))(param_1,param_3);
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s = %d!!\n","halbtc8821c2ant_set_antdiv_hwsw",
             (uint)*(byte *)(param_1 + 0x440));
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    DAT_001c9360 = *(byte *)(param_1 + 0x440);
  }
  return;
}
