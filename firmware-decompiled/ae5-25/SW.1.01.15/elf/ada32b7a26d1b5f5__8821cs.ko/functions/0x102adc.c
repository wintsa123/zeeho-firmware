// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 printk、builtin_strncpy，使用字符串 "%s%sRTW: %s"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00102adc
// 地址：0x102adc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_00102adc(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined1 local_19 [5];

  local_19[0] = 0;
  if (*(char *)(param_1 + 0x448) == '\0') {
    local_19[0] = 1;
    (**(code **)(param_1 + 0x3b8))(param_1,0x61,1,local_19);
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
    gl_btc_trace_buf[10] = 'W';
    gl_btc_trace_buf[0xb] = 'L';
    gl_btc_trace_buf[0xc] = ' ';
    gl_btc_trace_buf[0xd] = 'q';
    gl_btc_trace_buf[0xe] = 'u';
    gl_btc_trace_buf[0xf] = 'e';
    gl_btc_trace_buf[0x10] = 'r';
    gl_btc_trace_buf[0x11] = 'y';
    gl_btc_trace_buf[0x12] = ' ';
    gl_btc_trace_buf[0x13] = 'B';
    gl_btc_trace_buf[0x14] = 'T';
    gl_btc_trace_buf[0x15] = ' ';
    gl_btc_trace_buf[0x16] = 'i';
    gl_btc_trace_buf[0x17] = 'n';
    gl_btc_trace_buf[0x18] = 'f';
    gl_btc_trace_buf[0x19] = 'o';
    gl_btc_trace_buf[0x1a] = '!';
    gl_btc_trace_buf[0x1b] = '!';
    gl_btc_trace_buf[0x1c] = '\n';
    gl_btc_trace_buf[0x1d] = '\0';
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
  }
  else {
    pcVar7 = "[BTCoex], No query BT info because BT is disabled!\n";
    pcVar1 = gl_btc_trace_buf;
    do {
      pcVar6 = pcVar1;
      uVar2 = *(undefined4 *)pcVar7;
      uVar3 = *(undefined4 *)(pcVar7 + 4);
      uVar4 = *(undefined4 *)(pcVar7 + 8);
      uVar5 = *(undefined4 *)(pcVar7 + 0xc);
      pcVar7 = pcVar7 + 0x10;
      *(undefined4 *)pcVar6 = uVar2;
      *(undefined4 *)(pcVar6 + 4) = uVar3;
      *(undefined4 *)(pcVar6 + 8) = uVar4;
      *(undefined4 *)(pcVar6 + 0xc) = uVar5;
      pcVar1 = pcVar6 + 0x10;
    } while (pcVar7 != "d!\n");
    builtin_strncpy(pcVar6 + 0x10,"d!\n",4);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
  }
  return;
}
