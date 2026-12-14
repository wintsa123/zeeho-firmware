// 功能：实现 rtw_btc_ex_rx_rate_change_notify：处理相关业务逻辑；调用 snprintf、s、printk，使用字符串 "[BTCoex], %s(): rate id = %d, RTS_Rate = %d "，并访问全局量 LAB_00115ada，根据条件分支处理。
// 名称：rtw_btc_ex_rx_rate_change_notify
// 地址：0x115920
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btc_ex_rx_rate_change_notify(int param_1,int param_2,undefined1 param_3)

{
  bool bVar1;

  if (param_2 == 0) {
    *(undefined1 *)(param_1 + 0x1ae) = param_3;
  }
  else {
    *(undefined1 *)(param_1 + 0x1ac) = param_3;
  }
  snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): rate id = %d, RTS_Rate = %d\n",
           "rtw_btc_ex_rx_rate_change_notify",(uint)*(byte *)(param_1 + 0x1ac),
           (uint)*(byte *)(param_1 + 0x1ae));
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
  }
  if (*(char *)(param_1 + 0xa5) == '\x02') {
    return;
  }
  if (*(char *)(param_1 + 0xe8) != '\0') {
    return;
  }
  if (*(byte *)(param_1 + 0x1ac) < 2) {
    bVar1 = true;
  }
  else if (*(byte *)(param_1 + 0x1ae) < 2) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if ((((*(char *)(param_1 + 0x79) == '\0') || (*(char *)(param_1 + 0x104) == '\0')) ||
      (*(char *)(param_1 + 0x93) != '\x03' && *(char *)(param_1 + 0x93) != '\0')) ||
     (2 < (byte)(*(char *)(param_1 + 0xa5) - 3U))) {
    *(undefined1 *)(param_1 + 0xff) = 0;
    goto LAB_00115ada;
  }
  if (bVar1) {
    *(undefined1 *)(param_1 + 0xff) = 1;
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
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      goto LAB_00115a68;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0xff) = 0;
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
    if (((GLBtcDbgType & 0x10) == 0) || (rtw_drv_log_level < 4)) goto LAB_00115ada;
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
LAB_00115a68:
    if (*(char *)(param_1 + 0xff) == '\0') goto LAB_00115ada;
  }
  if (*(char *)(param_1 + 0x100) == '\0') {
    (**(code **)(param_1 + 0x3ec))(param_1,5,6);
  }
LAB_00115ada:
  *(undefined1 *)(param_1 + 0x100) = *(undefined1 *)(param_1 + 0xff);
  return;
}
