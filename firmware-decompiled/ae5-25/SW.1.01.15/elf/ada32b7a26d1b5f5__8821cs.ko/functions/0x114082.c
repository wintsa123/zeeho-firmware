// 功能：实现 ex_halbtc8821c2ant_pnp_notify：处理相关业务逻辑；调用 printk、FUN_0010b7aa、FUN_0010ca70、FUN_0010dd3c，使用字符串 "%s%sRTW: %s"，并访问全局量 DAT_001c9377，根据条件分支处理。
// 名称：ex_halbtc8821c2ant_pnp_notify
// 地址：0x114082
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void ex_halbtc8821c2ant_pnp_notify(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  char *pcVar6;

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
  gl_btc_trace_buf[10] = 'P';
  gl_btc_trace_buf[0xb] = 'n';
  gl_btc_trace_buf[0xc] = 'p';
  gl_btc_trace_buf[0xd] = ' ';
  gl_btc_trace_buf[0xe] = 'n';
  gl_btc_trace_buf[0xf] = 'o';
  gl_btc_trace_buf[0x10] = 't';
  gl_btc_trace_buf[0x11] = 'i';
  gl_btc_trace_buf[0x12] = 'f';
  gl_btc_trace_buf[0x13] = 'y';
  gl_btc_trace_buf[0x14] = '\n';
  gl_btc_trace_buf[0x15] = '\0';
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
  }
  if ((param_2 - 1U & 0xff) < 2) {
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
    gl_btc_trace_buf[10] = 'P';
    gl_btc_trace_buf[0xb] = 'n';
    gl_btc_trace_buf[0xc] = 'p';
    gl_btc_trace_buf[0xd] = ' ';
    gl_btc_trace_buf[0xe] = 'n';
    gl_btc_trace_buf[0xf] = 'o';
    gl_btc_trace_buf[0x10] = 't';
    gl_btc_trace_buf[0x11] = 'i';
    gl_btc_trace_buf[0x12] = 'f';
    gl_btc_trace_buf[0x13] = 'y';
    gl_btc_trace_buf[0x14] = ' ';
    gl_btc_trace_buf[0x15] = 't';
    gl_btc_trace_buf[0x16] = 'o';
    gl_btc_trace_buf[0x17] = ' ';
    gl_btc_trace_buf[0x18] = 'S';
    gl_btc_trace_buf[0x19] = 'L';
    gl_btc_trace_buf[0x1a] = 'E';
    gl_btc_trace_buf[0x1b] = 'E';
    gl_btc_trace_buf[0x1c] = 'P';
    gl_btc_trace_buf[0x1d] = '\n';
    gl_btc_trace_buf[0x1e] = '\0';
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    *(undefined1 *)(param_1 + 0x451) = 0;
    *(undefined1 *)(param_1 + 0x450) = 0;
    FUN_0010b7aa(param_1,0xf);
    FUN_0010ca70(param_1,4,1);
    *(undefined1 *)(param_1 + 0x309) = 1;
  }
  else {
    pcVar6 = "[BTCoex], Pnp notify to WAKE UP\n";
    puVar5 = gl_btc_trace_buf;
    do {
      uVar1 = *(undefined4 *)pcVar6;
      uVar2 = *(undefined4 *)(pcVar6 + 4);
      uVar3 = *(undefined4 *)(pcVar6 + 8);
      uVar4 = *(undefined4 *)(pcVar6 + 0xc);
      pcVar6 = pcVar6 + 0x10;
      *(undefined4 *)puVar5 = uVar1;
      *(undefined4 *)(puVar5 + 4) = uVar2;
      *(undefined4 *)(puVar5 + 8) = uVar3;
      *(undefined4 *)(puVar5 + 0xc) = uVar4;
      puVar5 = puVar5 + 0x10;
    } while (pcVar6 != "");
    *puVar5 = '\0';
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    *(undefined1 *)(param_1 + 0x570) = 3;
    if (param_2 == 3 || DAT_001c9377 == '\x02') {
      *(undefined1 *)(param_1 + 0x504) = 1;
      *(undefined1 *)(param_1 + 0x309) = 0;
      FUN_0010dd3c(param_1,0x10);
    }
  }
  DAT_001c9377 = (char)param_2;
  return;
}
