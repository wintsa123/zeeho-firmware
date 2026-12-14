// 功能：实现 ex_halbtc8821c2ant_rf_status_notify：处理相关业务逻辑；调用 printk、FUN_0010b7aa、FUN_0010ca70、FUN_0010db8c、FUN_0010bbb8，使用字符串 "%s%sRTW: %s"，根据条件分支处理，读写参数对象字段。
// 名称：ex_halbtc8821c2ant_rf_status_notify
// 地址：0x113e92
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void ex_halbtc8821c2ant_rf_status_notify
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4)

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
  gl_btc_trace_buf[10] = 'R';
  gl_btc_trace_buf[0xb] = 'F';
  gl_btc_trace_buf[0xc] = ' ';
  gl_btc_trace_buf[0xd] = 'S';
  gl_btc_trace_buf[0xe] = 't';
  gl_btc_trace_buf[0xf] = 'a';
  gl_btc_trace_buf[0x10] = 't';
  gl_btc_trace_buf[0x11] = 'u';
  gl_btc_trace_buf[0x12] = 's';
  gl_btc_trace_buf[0x13] = ' ';
  gl_btc_trace_buf[0x14] = 'n';
  gl_btc_trace_buf[0x15] = 'o';
  gl_btc_trace_buf[0x16] = 't';
  gl_btc_trace_buf[0x17] = 'i';
  gl_btc_trace_buf[0x18] = 'f';
  gl_btc_trace_buf[0x19] = 'y';
  gl_btc_trace_buf[0x1a] = '\n';
  gl_btc_trace_buf[0x1b] = '\0';
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf,param_4);
  }
  if (param_2 == 1) {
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
    gl_btc_trace_buf[10] = 'R';
    gl_btc_trace_buf[0xb] = 'F';
    gl_btc_trace_buf[0xc] = ' ';
    gl_btc_trace_buf[0xd] = 'i';
    gl_btc_trace_buf[0xe] = 's';
    gl_btc_trace_buf[0xf] = ' ';
    gl_btc_trace_buf[0x10] = 't';
    gl_btc_trace_buf[0x11] = 'u';
    gl_btc_trace_buf[0x12] = 'r';
    gl_btc_trace_buf[0x13] = 'n';
    gl_btc_trace_buf[0x14] = 'e';
    gl_btc_trace_buf[0x15] = 'd';
    gl_btc_trace_buf[0x16] = ' ';
    gl_btc_trace_buf[0x17] = 'O';
    gl_btc_trace_buf[0x18] = 'N';
    gl_btc_trace_buf[0x19] = '!';
    gl_btc_trace_buf[0x1a] = '!';
    gl_btc_trace_buf[0x1b] = '\n';
    gl_btc_trace_buf._28_2_ = gl_btc_trace_buf._28_2_ & 0xff00;
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf,param_4);
    }
    *(undefined1 *)(param_1 + 0x309) = 0;
    *(undefined1 *)(param_1 + 0x36d) = 0;
  }
  else if (param_2 == 0) {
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
    gl_btc_trace_buf[10] = 'R';
    gl_btc_trace_buf[0xb] = 'F';
    gl_btc_trace_buf[0xc] = ' ';
    gl_btc_trace_buf[0xd] = 'i';
    gl_btc_trace_buf[0xe] = 's';
    gl_btc_trace_buf[0xf] = ' ';
    gl_btc_trace_buf[0x10] = 't';
    gl_btc_trace_buf[0x11] = 'u';
    gl_btc_trace_buf[0x12] = 'r';
    gl_btc_trace_buf[0x13] = 'n';
    gl_btc_trace_buf[0x14] = 'e';
    gl_btc_trace_buf[0x15] = 'd';
    gl_btc_trace_buf[0x16] = ' ';
    gl_btc_trace_buf[0x17] = 'O';
    gl_btc_trace_buf[0x18] = 'F';
    gl_btc_trace_buf[0x19] = 'F';
    gl_btc_trace_buf[0x1a] = '!';
    gl_btc_trace_buf[0x1b] = '!';
    gl_btc_trace_buf[0x1c] = '\n';
    gl_btc_trace_buf[0x1d] = '\0';
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf,param_4);
    }
    FUN_0010b7aa(param_1,0xf,0);
    FUN_0010ca70(param_1,4,1,2);
    FUN_0010db8c(param_1);
    *(undefined1 *)(param_1 + 0x309) = 1;
    *(undefined1 *)(param_1 + 0x36d) = 1;
    FUN_0010bbb8(param_1,0);
  }
  return;
}
