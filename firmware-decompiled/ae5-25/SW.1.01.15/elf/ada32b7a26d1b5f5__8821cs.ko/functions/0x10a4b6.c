// 功能：功能未能确认；可见对 printk 的调用。
// 名称：ex_halbtc8821c1ant_halt_notify
// 地址：0x10a4b6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void ex_halbtc8821c1ant_halt_notify(int param_1)

{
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
  gl_btc_trace_buf[10] = 'H';
  gl_btc_trace_buf[0xb] = 'a';
  gl_btc_trace_buf[0xc] = 'l';
  gl_btc_trace_buf[0xd] = 't';
  gl_btc_trace_buf[0xe] = ' ';
  gl_btc_trace_buf[0xf] = 'n';
  gl_btc_trace_buf[0x10] = 'o';
  gl_btc_trace_buf[0x11] = 't';
  gl_btc_trace_buf[0x12] = 'i';
  gl_btc_trace_buf[0x13] = 'f';
  gl_btc_trace_buf[0x14] = 'y';
  gl_btc_trace_buf[0x15] = '\n';
  gl_btc_trace_buf[0x16] = '\0';
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
  }
  FUN_00102868(param_1,0xf,0);
  FUN_00103a12(param_1,4,1,2);
  FUN_001037a2(param_1);
  *(undefined1 *)(param_1 + 0x309) = 1;
  FUN_00102bca(param_1,0);
  return;
}
