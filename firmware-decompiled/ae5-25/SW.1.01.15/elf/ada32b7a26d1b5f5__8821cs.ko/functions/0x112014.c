// 功能：实现 ex_halbtc8821c2ant_lps_notify：处理相关业务逻辑；调用 printk、FUN_0010b7aa、FUN_0010dbbe、FUN_0010ba1c、FUN_0010dd3c，使用字符串 "%s%sRTW: %s"，根据条件分支处理，读写参数对象字段。
// 名称：ex_halbtc8821c2ant_lps_notify
// 地址：0x112014
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void ex_halbtc8821c2ant_lps_notify(int param_1,int param_2)

{
  if ((*(uint *)(param_1 + 0x308) & 0xffff00) != 0) {
    return;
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
    gl_btc_trace_buf[10] = 'L';
    gl_btc_trace_buf[0xb] = 'P';
    gl_btc_trace_buf[0xc] = 'S';
    gl_btc_trace_buf[0xd] = ' ';
    gl_btc_trace_buf[0xe] = 'E';
    gl_btc_trace_buf[0xf] = 'N';
    gl_btc_trace_buf[0x10] = 'A';
    gl_btc_trace_buf[0x11] = 'B';
    gl_btc_trace_buf[0x12] = 'L';
    gl_btc_trace_buf[0x13] = 'E';
    gl_btc_trace_buf[0x14] = ' ';
    gl_btc_trace_buf[0x15] = 'n';
    gl_btc_trace_buf[0x16] = 'o';
    gl_btc_trace_buf[0x17] = 't';
    gl_btc_trace_buf[0x18] = 'i';
    gl_btc_trace_buf[0x19] = 'f';
    gl_btc_trace_buf[0x1a] = 'y';
    gl_btc_trace_buf[0x1b] = '\n';
    gl_btc_trace_buf._28_2_ = gl_btc_trace_buf._28_2_ & 0xff00;
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    *(undefined1 *)(param_1 + 0x450) = 1;
    *(undefined1 *)(param_1 + 0x451) = 0;
    if (*(char *)(param_1 + 0x4d4) == '\0') {
      FUN_0010b7aa(param_1,1,0);
      FUN_0010dbbe(param_1);
    }
    else {
      FUN_0010b7aa(param_1,1);
    }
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
    gl_btc_trace_buf[10] = 'L';
    gl_btc_trace_buf[0xb] = 'P';
    gl_btc_trace_buf[0xc] = 'S';
    gl_btc_trace_buf[0xd] = ' ';
    gl_btc_trace_buf[0xe] = 'D';
    gl_btc_trace_buf[0xf] = 'I';
    gl_btc_trace_buf[0x10] = 'S';
    gl_btc_trace_buf[0x11] = 'A';
    gl_btc_trace_buf[0x12] = 'B';
    gl_btc_trace_buf[0x13] = 'L';
    gl_btc_trace_buf[0x14] = 'E';
    gl_btc_trace_buf[0x15] = ' ';
    gl_btc_trace_buf[0x16] = 'n';
    gl_btc_trace_buf[0x17] = 'o';
    gl_btc_trace_buf[0x18] = 't';
    gl_btc_trace_buf[0x19] = 'i';
    gl_btc_trace_buf[0x1a] = 'f';
    gl_btc_trace_buf[0x1b] = 'y';
    gl_btc_trace_buf[0x1c] = '\n';
    gl_btc_trace_buf[0x1d] = '\0';
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    *(undefined1 *)(param_1 + 0x450) = 0;
    FUN_0010b7aa(param_1,1);
    if (*(char *)(param_1 + 0x4d4) == '\0') {
      FUN_0010ba1c(param_1);
      FUN_0010dd3c(param_1,0x11);
    }
  }
  return;
}
