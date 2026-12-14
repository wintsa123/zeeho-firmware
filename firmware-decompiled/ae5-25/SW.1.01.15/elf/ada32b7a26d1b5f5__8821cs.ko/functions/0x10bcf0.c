// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、printk，使用字符串 "[BTCoex], %s = %d!! "，并访问全局量 DAT_001c9360，根据条件分支处理。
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
