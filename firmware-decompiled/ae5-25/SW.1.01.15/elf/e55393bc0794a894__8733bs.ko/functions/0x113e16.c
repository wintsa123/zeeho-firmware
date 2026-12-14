// 功能：实现 rtw_btc_ex_ips_notify：处理相关业务逻辑；调用 printk、FUN_0010ed2c、snprintf、s、FUN_0010e528，使用字符串 "%s%sRTW: %s"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_btc_ex_ips_notify
// 地址：0x113e16
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btc_ex_ips_notify(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  if ((*(uint *)(param_1 + 0x30c) & 0xffff00) == 0) {
    iVar3 = *(int *)(param_1 + 0x2f4);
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
      gl_btc_trace_buf[10] = 'I';
      gl_btc_trace_buf[0xb] = 'P';
      gl_btc_trace_buf[0xc] = 'S';
      gl_btc_trace_buf[0xd] = ' ';
      gl_btc_trace_buf[0xe] = 'E';
      gl_btc_trace_buf[0xf] = 'N';
      gl_btc_trace_buf[0x10] = 'T';
      gl_btc_trace_buf[0x11] = 'E';
      gl_btc_trace_buf[0x12] = 'R';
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
        printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf,param_4);
      }
      *(undefined1 *)(param_1 + 0xfb) = 1;
      if (*(char *)(iVar3 + 0x1c) == '\x01') {
        (**(code **)(param_1 + 0x3a4))(param_1,0xffff,0);
      }
      else {
        (**(code **)(param_1 + 0x3a8))(param_1,0xffffffff,0);
      }
      (**(code **)(*(int *)(param_1 + 0x2f4) + 0x68))(param_1,8);
      FUN_0010ed2c(param_1,1,2);
      snprintf(gl_btc_trace_buf,100,"[BTCoex], %s()\n","rtw_btc_action_coex_all_off");
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      }
      FUN_0010e528(param_1,0,**(undefined4 **)(*(int *)(param_1 + 0x2f4) + 0x5c));
      if (*(char *)(param_1 + 10) == '\x01') {
        uVar2 = 0;
        uVar1 = 2;
      }
      else {
        uVar1 = 100;
        uVar2 = uVar1;
      }
      FUN_0010dbd0(param_1,0,uVar1);
      FUN_0010e204(param_1,0,uVar2);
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
      gl_btc_trace_buf[10] = 'I';
      gl_btc_trace_buf[0xb] = 'P';
      gl_btc_trace_buf[0xc] = 'S';
      gl_btc_trace_buf[0xd] = ' ';
      gl_btc_trace_buf[0xe] = 'L';
      gl_btc_trace_buf[0xf] = 'E';
      gl_btc_trace_buf[0x10] = 'A';
      gl_btc_trace_buf[0x11] = 'V';
      gl_btc_trace_buf[0x12] = 'E';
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
        printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf,param_4);
      }
      if (*(char *)(iVar3 + 0x1c) == '\x01') {
        (**(code **)(param_1 + 0x3a4))(param_1,3,1);
      }
      else {
        (**(code **)(param_1 + 0x3a8))(param_1,3,1);
      }
      FUN_0010f4b4(param_1,0);
      *(undefined1 *)(param_1 + 0xfb) = 0;
    }
  }
  return;
}
