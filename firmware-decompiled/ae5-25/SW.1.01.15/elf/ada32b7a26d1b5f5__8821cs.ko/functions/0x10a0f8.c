// 功能：实现 ex_halbtc8821c1ant_rx_rate_change_notify：处理相关业务逻辑；调用 snprintf、printk，使用字符串 "[BTCoex], rts_rate_change_notify RTS rate id …"，根据条件分支处理，读写参数对象字段。
// 名称：ex_halbtc8821c1ant_rx_rate_change_notify
// 地址：0x10a0f8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void ex_halbtc8821c1ant_rx_rate_change_notify(int param_1,int param_2,int param_3)

{
  bool bVar1;

  if (param_2 == 0) {
    *(char *)(param_1 + 0x550) = (char)param_3;
    snprintf(gl_btc_trace_buf,100,
             "[BTCoex], rts_rate_change_notify RTS rate id = %d, RTS_Rate = %d\n",param_3,param_3);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
  }
  else {
    *(char *)(param_1 + 0x54e) = (char)param_3;
    snprintf(gl_btc_trace_buf,100,
             "[BTCoex], rx_rate_change_notify data rate id = %d, RTS_Rate = %d\n",param_3,
             (uint)*(byte *)(param_1 + 0x550));
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
  }
  if ((*(char *)(param_1 + 0x42e) != '\x02') && (*(char *)(param_1 + 0x528) == '\0')) {
    if (*(byte *)(param_1 + 0x54e) < 2) {
      bVar1 = true;
    }
    else if (*(byte *)(param_1 + 0x550) < 2) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (((*(char *)(param_1 + 0x5a7) == '\0') || (*(char *)(param_1 + 0x562) == '\0')) ||
       (2 < (byte)(*(char *)(param_1 + 0x42e) - 3U))) {
      *(undefined1 *)(param_1 + 0x4d4) = 0;
    }
    else if (bVar1) {
      *(undefined1 *)(param_1 + 0x4d4) = 1;
      gl_btc_trace_buf[0] = '[';
      gl_btc_trace_buf[1] = 'B';
      gl_btc_trace_buf[2] = 'T';
      gl_btc_trace_buf[3] = 'C';
      gl_btc_trace_buf[4] = 'o';
      gl_btc_trace_buf[5] = 'e';
      gl_btc_trace_buf[6] = 'x';
      gl_btc_trace_buf[7] = ']';
      gl_btc_trace_buf[8] = ',';
      gl_btc_trace_buf[9] = ' ';
      gl_btc_trace_buf[10] = 'c';
      gl_btc_trace_buf[0xb] = 'c';
      gl_btc_trace_buf[0xc] = 'k';
      gl_btc_trace_buf[0xd] = ' ';
      gl_btc_trace_buf[0xe] = 'l';
      gl_btc_trace_buf[0xf] = 'o';
      gl_btc_trace_buf[0x10] = 'c';
      gl_btc_trace_buf[0x11] = 'k';
      gl_btc_trace_buf[0x12] = 'i';
      gl_btc_trace_buf[0x13] = 'n';
      gl_btc_trace_buf[0x14] = 'g';
      gl_btc_trace_buf[0x15] = '.';
      gl_btc_trace_buf[0x16] = '.';
      gl_btc_trace_buf[0x17] = '.';
      gl_btc_trace_buf[0x18] = '\n';
      gl_btc_trace_buf[0x19] = '\0';
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x4d4) = 0;
      gl_btc_trace_buf[0] = '[';
      gl_btc_trace_buf[1] = 'B';
      gl_btc_trace_buf[2] = 'T';
      gl_btc_trace_buf[3] = 'C';
      gl_btc_trace_buf[4] = 'o';
      gl_btc_trace_buf[5] = 'e';
      gl_btc_trace_buf[6] = 'x';
      gl_btc_trace_buf[7] = ']';
      gl_btc_trace_buf[8] = ',';
      gl_btc_trace_buf[9] = ' ';
      gl_btc_trace_buf[10] = 'c';
      gl_btc_trace_buf[0xb] = 'c';
      gl_btc_trace_buf[0xc] = 'k';
      gl_btc_trace_buf[0xd] = ' ';
      gl_btc_trace_buf[0xe] = 'u';
      gl_btc_trace_buf[0xf] = 'n';
      gl_btc_trace_buf[0x10] = 'l';
      gl_btc_trace_buf[0x11] = 'o';
      gl_btc_trace_buf[0x12] = 'c';
      gl_btc_trace_buf[0x13] = 'k';
      gl_btc_trace_buf[0x14] = '.';
      gl_btc_trace_buf[0x15] = '.';
      gl_btc_trace_buf[0x16] = '.';
      gl_btc_trace_buf[0x17] = '\n';
      gl_btc_trace_buf._24_2_ = gl_btc_trace_buf._24_2_ & 0xff00;
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
      }
    }
  }
  return;
}
