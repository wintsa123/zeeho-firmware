// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、s、LPS、printk、FUN_0010de58，使用字符串 "[BTCoex], %s(): Force LPS (byte1 = 0x%x) "，并访问全局量 LAB_0010e082，根据条件分支处理。
// 名称：FUN_0010e014
// 地址：0x10e014
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_0010e014(int param_1,uint param_2,undefined1 param_3,undefined1 param_4,undefined1 param_5,
                 byte param_6)

{
  int iVar1;

  if (*(char *)(param_1 + 0x73) == '\0') {
    if ((param_2 & 0x30) == 0x10) {
      snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): Force LPS (byte1 = 0x%x)\n","rtw_btc_set_tdma",
               param_2);
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      }
      if (*(char *)(*(int *)(param_1 + 0x2f4) + 0x21) == '\0') {
        iVar1 = 2;
      }
      else {
        iVar1 = 1;
      }
      FUN_0010de58(param_1,iVar1,0x50,4);
      goto LAB_0010e082;
    }
  }
  else if ((param_2 & 0x30) == 0x10) {
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): AP mode\n","rtw_btc_set_tdma");
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    }
    param_2 = param_2 & 0xef | 0x20;
    param_6 = param_6 & 0xbf | 0x20;
    FUN_0010de58(param_1,0,0);
    iVar1 = 0;
    goto LAB_0010e082;
  }
  snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): native power save (byte1 = 0x%x)\n",
           "rtw_btc_set_tdma",param_2);
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
  }
  FUN_0010de58(param_1,0,0);
  iVar1 = 0;
LAB_0010e082:
  *(char *)(param_1 + 0x95) = (char)param_2;
  *(undefined1 *)(param_1 + 0x96) = param_3;
  *(undefined1 *)(param_1 + 0x97) = param_4;
  *(undefined1 *)(param_1 + 0x98) = param_5;
  *(byte *)(param_1 + 0x99) = param_6;
  (**(code **)(param_1 + 0x3bc))(param_1,0x60,5,param_1 + 0x95);
  if ((param_2 & 4) == 0) {
    *(undefined1 *)(param_1 + 0x10f) = *(undefined1 *)(param_1 + 0x10e);
    *(undefined1 *)(param_1 + 0x10e) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x10e) = 1;
    *(undefined1 *)(param_1 + 0x10f) = 0;
  }
  if (iVar1 == 0) {
    (**(code **)(param_1 + 0x3c8))(param_1,0x19,0);
  }
  return;
}
