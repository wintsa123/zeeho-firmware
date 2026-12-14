// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 snprintf、s、printk、FUN_0010d5c0，使用字符串 "[BTCoex], %s(): level = %d "，并访问全局量 LAB_0010e5a4，根据条件分支处理。
// 名称：FUN_0010e528
// 地址：0x10e528
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_0010e528(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_24;
  byte bStack_23;
  char cStack_22;
  byte bStack_21;
  byte local_19;

  if (*(char *)(param_1 + 0xd1) == '\0') {
    iVar2 = 0;
  }
  else if (*(uint *)(param_1 + 0x278) < 6) {
    iVar2 = 3;
  }
  else {
    iVar2 = 0;
  }
  local_24 = (undefined1)param_3;
  uVar1 = param_3 & 0xff;
  bStack_23 = (byte)(param_3 >> 8);
  cStack_22 = (char)(param_3 >> 0x10);
  bStack_21 = (byte)(param_3 >> 0x18);
  if (param_2 == 0) {
    if (*(byte *)(param_1 + 0xa3) == uVar1) {
      uVar1 = iVar2 + (uint)bStack_23 & 0xff;
    }
    else {
      *(undefined1 *)(param_1 + 0xa3) = local_24;
      (**(code **)(*(int *)(param_1 + 0x2f4) + 0x68))(param_1,6);
      snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): level = %d\n","rtw_btc_set_wl_tx_power",uVar1);
      if ((GLBtcDbgType & 0x10) == 0) {
        uVar1 = (uint)bStack_23 + iVar2 & 0xff;
      }
      else {
        if (3 < rtw_drv_log_level) goto LAB_0010e5a4;
        uVar1 = (uint)bStack_23 + iVar2 & 0xff;
      }
    }
LAB_0010e712:
    if (*(byte *)(param_1 + 0xa1) != uVar1) goto LAB_0010e71c;
    iVar2 = *(int *)(param_1 + 0x2f4);
LAB_0010e5da:
    if (*(char *)(param_1 + 0x8b) != cStack_22) goto LAB_0010e782;
    iVar2 = *(int *)(param_1 + 0x2f4);
  }
  else {
    *(undefined1 *)(param_1 + 0xa3) = local_24;
    (**(code **)(*(int *)(param_1 + 0x2f4) + 0x68))(param_1,6);
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): level = %d\n","rtw_btc_set_wl_tx_power",uVar1);
    if ((GLBtcDbgType & 0x10) == 0) {
      uVar1 = (uint)bStack_23 + iVar2 & 0xff;
    }
    else if (rtw_drv_log_level < 4) {
      uVar1 = iVar2 + (uint)bStack_23 & 0xff;
    }
    else {
LAB_0010e5a4:
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      uVar1 = (uint)bStack_23 + iVar2 & 0xff;
      if (param_2 == 0) goto LAB_0010e712;
    }
LAB_0010e71c:
    local_19 = -(char)uVar1;
    FUN_0010d5c0(param_1,0x62,1,&local_19);
    *(char *)(param_1 + 0xa1) = (char)uVar1;
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(), bt_tx_power = 0x%x, level = %d\n",
             "rtw_btc_set_bt_tx_power",(uint)local_19,uVar1);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    }
    iVar2 = *(int *)(param_1 + 0x2f4);
    if (param_2 == 0) goto LAB_0010e5da;
LAB_0010e782:
    *(char *)(param_1 + 0x8b) = cStack_22;
    if (cStack_22 == '\0') {
      gl_btc_trace_buf._8_4_ = 0x6d4e202c;
    }
    else {
      gl_btc_trace_buf[8] = ',';
      gl_btc_trace_buf[9] = ' ';
      gl_btc_trace_buf[10] = 'H';
      gl_btc_trace_buf[0xb] = 'i';
    }
    gl_btc_trace_buf[0x10] = 'x';
    gl_btc_trace_buf[0x11] = '!';
    gl_btc_trace_buf[0x12] = '\n';
    gl_btc_trace_buf[0x13] = '\0';
    gl_btc_trace_buf[0xc] = '-';
    gl_btc_trace_buf[0xd] = 'L';
    gl_btc_trace_buf[0xe] = ' ';
    gl_btc_trace_buf[0xf] = 'R';
    gl_btc_trace_buf[4] = 'o';
    gl_btc_trace_buf[5] = 'e';
    gl_btc_trace_buf[6] = 'x';
    gl_btc_trace_buf[7] = ']';
    gl_btc_trace_buf[0] = '[';
    gl_btc_trace_buf[1] = 'B';
    gl_btc_trace_buf[2] = 'T';
    gl_btc_trace_buf[3] = 'C';
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    }
    (**(code **)(iVar2 + 0x68))(param_1,7);
    iVar2 = *(int *)(param_1 + 0x2f4);
    if (param_2 != 0) goto LAB_0010e7e6;
  }
  if (*(byte *)(param_1 + 0xa2) == bStack_21) {
    return;
  }
LAB_0010e7e6:
  local_19 = bStack_21;
  if (bStack_21 < 7) {
    (**(code **)(param_1 + 0x3c8))(param_1,10,&local_19);
    if (*(char *)(iVar2 + 0x1c) == '\x01') {
      (**(code **)(param_1 + 0x3a4))(param_1,0x10,1);
    }
    else {
      (**(code **)(param_1 + 0x3a8))(param_1,0x10,1);
    }
  }
  else if (*(char *)(iVar2 + 0x1c) == '\x01') {
    (**(code **)(param_1 + 0x3a4))(param_1,0x10,0);
  }
  else {
    (**(code **)(param_1 + 0x3a8))(param_1,0x10,0);
  }
  *(byte *)(param_1 + 0xa2) = local_19;
  snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): bt_rx_LNA_level = %d\n","rtw_btc_set_bt_rx_gain",
           (uint)local_19);
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
  }
  return;
}
