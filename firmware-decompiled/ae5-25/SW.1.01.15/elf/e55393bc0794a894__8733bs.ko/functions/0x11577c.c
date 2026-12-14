// 功能：实现 rtw_btc_ex_wl_fwdbginfo_notify：处理相关业务逻辑；调用 snprintf、d、printk、FUN_0010eaf4，使用字符串 "[BTCoex], WiFi Fw Dbg info = %d %d %d %d %d %…"，根据条件分支处理，包含循环遍历。
// 名称：rtw_btc_ex_wl_fwdbginfo_notify
// 地址：0x11577c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btc_ex_wl_fwdbginfo_notify(int param_1,byte *param_2,int param_3)

{
  byte *pbVar2;
  byte *pbVar1;
  byte bVar3;
  int param3;
  char local_11;

  snprintf(gl_btc_trace_buf,100,"[BTCoex], WiFi Fw Dbg info = %d %d %d %d %d %d %d %d (len = %d)\n",
           (uint)*param_2,(uint)param_2[1],(uint)param_2[2],(uint)param_2[3],(uint)param_2[4],
           (uint)param_2[5],(uint)param_2[6],(uint)param_2[7],param_3);
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
  }
  if (*param_2 == 8) {
    pbVar2 = (byte *)(param_1 + 0x1a3);
    do {
      pbVar1 = pbVar2 + 1;
      param_2 = param_2 + 1;
      bVar3 = *param_2 - *pbVar2;
      if (*param_2 < *pbVar2) {
        bVar3 = bVar3 - 1;
      }
      pbVar2[-10] = bVar3;
      *pbVar2 = *param_2;
      pbVar2 = pbVar1;
    } while (pbVar1 != (byte *)(param_1 + 0x1aa));
    *(int *)(param_1 + 0x2ac) = *(int *)(param_1 + 0x2ac) + 1;
    local_11 = '\0';
    if ((*(uint *)(param_1 + 0x30c) & 0xffff00) == 0) {
      if ((*(char *)(param_1 + 0x104) == '\0') || (*(char *)(param_1 + 0x1b3) == '\x06')) {
        *(undefined4 *)(param_1 + 0x2a8) = 0;
      }
      else {
        bVar3 = *(byte *)(param_1 + 0x19f);
        (**(code **)(param_1 + 0x3c4))(param_1,6,&local_11);
        if (*(char *)(param_1 + 0x110) == '\0') {
          if (*(char *)(param_1 + 0xff) != '\0') {
            FUN_0010eaf4(param_1,1);
          }
        }
        else if ((*(char *)(param_1 + 0x102) != '\0') && (*(char *)(param_1 + 0x101) == '\0')) {
          param3 = 0;
          if ((bVar3 < 6) && (local_11 != '\0')) {
            param3 = *(int *)(param_1 + 0x2a8) + 1;
          }
          *(int *)(param_1 + 0x2a8) = param3;
          snprintf(gl_btc_trace_buf,100,"[BTCoex], Leak-AP Rx extend cnt = %d!!\n",param3);
          if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
          }
          if (6 < *(uint *)(param_1 + 0x2a8)) {
            FUN_0010eaf4(param_1,0);
          }
        }
      }
    }
  }
  return;
}
