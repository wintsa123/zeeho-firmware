// 功能：实现 rtw_btc_ex_media_status_notify：处理相关业务逻辑；调用 snprintf、s、printk、FUN_0010ed2c、FUN_00110130，使用字符串 "[BTCoex], %s(): BSSID = %02x %02X %02X %02x %…"，根据条件分支处理，包含循环遍历。
// 名称：rtw_btc_ex_media_status_notify
// 地址：0x114854
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btc_ex_media_status_notify(int param_1,int param_2)

{
  char *pcVar1;
  byte bVar2;
  int iVar3;
  char local_11;

  iVar3 = *(int *)(param_1 + 0x2f4);
  local_11 = '\0';
  if ((*(uint *)(param_1 + 0x30c) & 0xffff00) == 0) {
    *(undefined1 *)(param_1 + 0xd0) = 0;
    (**(code **)(param_1 + 0x3c4))(param_1,0x2e,param_1 + 0x2fe);
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): BSSID = %02x %02X %02X %02x %02X %02X\n",
             "rtw_btc_ex_media_status_notify",(uint)*(byte *)(param_1 + 0x2fe),
             (uint)*(byte *)(param_1 + 0x2ff),(uint)*(byte *)(param_1 + 0x300),
             (uint)*(byte *)(param_1 + 0x301),(uint)*(byte *)(param_1 + 0x302),
             (uint)*(byte *)(param_1 + 0x303));
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    }
    bVar2 = 0;
    pcVar1 = (char *)(param_1 + 0x2f8);
    do {
      if (pcVar1[6] != *pcVar1) break;
      bVar2 = bVar2 + 1;
      pcVar1 = pcVar1 + 1;
    } while (bVar2 != 6);
    *(bool *)(param_1 + 0x111) = 5 < bVar2;
    if (param_2 == 2) {
      snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): 5G\n","rtw_btc_ex_media_status_notify");
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      }
      if (*(char *)(iVar3 + 0x1c) == '\x01') {
        (**(code **)(param_1 + 0x3a4))(param_1,1);
      }
      else {
        (**(code **)(param_1 + 0x3a8))(param_1,1);
      }
      FUN_0010ed2c(param_1,1,4);
      FUN_00110130(param_1,10);
    }
    else if (param_2 == 1) {
      snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): 2G\n","rtw_btc_ex_media_status_notify");
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      }
      if (*(char *)(iVar3 + 0x1c) == '\x01') {
        (**(code **)(param_1 + 0x3a4))(param_1,1);
      }
      else {
        (**(code **)(param_1 + 0x3a8))(param_1,1);
      }
      FUN_0010ed2c(param_1,1,3);
      (**(code **)(param_1 + 0x3c4))(param_1,0xe,&local_11);
      if (local_11 == '\0') {
        FUN_0010d774(param_1,0x1c,1);
      }
      else {
        FUN_0010d774(param_1,0x1c,0);
      }
      FUN_00110130(param_1,9);
    }
    else {
      snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): disconnect!!\n",
               "rtw_btc_ex_media_status_notify");
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      }
      *(undefined4 *)(param_1 + 0x27c) = 0;
      FUN_00110130(param_1,0xb);
    }
    (**(code **)(param_1 + 0x3c4))(param_1,0x2d,param_1 + 0x1b3);
    FUN_0010e87c(param_1,param_2);
  }
  return;
}
