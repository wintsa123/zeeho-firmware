// 功能：功能未能确认；可见对 snprintf、printk 的调用。
// 名称：FUN_0010e4a6
// 地址：0x10e4a6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_0010e4a6(int param_1)

{
  undefined1 local_9;

  local_9 = 1;
  if (*(char *)(param_1 + 0xd5) == '\0') {
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s()\n","rtw_btc_query_bt_info");
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    }
    FUN_0010d5c0(param_1,0x61,1,&local_9);
  }
  return;
}
