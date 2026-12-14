// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 snprintf、s、printk、FUN_0010d5c0，使用字符串 "[BTCoex], %s() "，根据条件分支处理，读写参数对象字段。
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
