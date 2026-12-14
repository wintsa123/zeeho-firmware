// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0010dc90、snprintf、TDMA、printk、FUN_0010e014，使用字符串 "off"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0010e204
// 地址：0x10e204
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_0010e204(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint param4;
  bool bVar5;
  int iVar6;
  int iVar7;
  char local_21;

  iVar7 = *(int *)(param_1 + 0x2f4);
  local_21 = '\0';
  (**(code **)(param_1 + 0x3c4))(param_1,6,&local_21);
  iVar6 = param_1 + 0xcc;
  (**(code **)(param_1 + 0x3f0))(param_1,iVar6,1);
  if ((param_3 & 0x100) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 3;
  }
  FUN_0010dc90(param_1,uVar3);
  param4 = param_3 & 0xff;
  bVar5 = param4 != 100 && param4 != 0;
  if ((((param_2 == 0) && (*(char *)(param_1 + 0x114) != '\x11')) &&
      (bVar5 == (bool)*(char *)(param_1 + 0x89))) && (*(byte *)(param_1 + 0x94) == param4)) {
    pcVar4 = "off";
    if (*(char *)(param_1 + 0x89) != '\0') {
      pcVar4 = "on";
    }
    snprintf(gl_btc_trace_buf,100,"[BTCoex], Skip TDMA because no change TDMA(%s, %d)\n",pcVar4,
             param_3 & 0xff);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    }
    (**(code **)(param_1 + 0x3f0))(param_1,iVar6,0);
  }
  else {
    snprintf(gl_btc_trace_buf,100,"[BTCoex], ***** TDMA - %d *****\n",param_3 & 0xff);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    }
    if ((local_21 == '\0') ||
       ((*(char *)(param_1 + 0xe1) != '\0' && (*(char *)(param_1 + 0xdb) != '\0')))) {
      if (*(char *)(iVar7 + 0x1c) == '\x01') {
        (**(code **)(param_1 + 0x3a4))(param_1,0x200,0);
      }
      else {
        (**(code **)(param_1 + 0x3a8))(param_1,0x200,0);
      }
    }
    else if (*(char *)(iVar7 + 0x1c) == '\x01') {
      (**(code **)(param_1 + 0x3a4))(param_1,0x200,1);
    }
    else {
      (**(code **)(param_1 + 0x3a8))(param_1,0x200,1);
    }
    if (*(char *)(param_1 + 10) == '\x01') {
      if (param4 < *(byte *)(iVar7 + 0x44)) {
        iVar2 = (param_3 & 0xff) * 5;
        iVar1 = *(int *)(iVar7 + 0x48) + iVar2;
        FUN_0010e014(param_1,*(undefined1 *)(*(int *)(iVar7 + 0x48) + iVar2),
                     *(undefined1 *)(iVar1 + 1),*(undefined1 *)(iVar1 + 2),
                     *(undefined1 *)(iVar1 + 3),*(undefined1 *)(iVar1 + 4));
      }
    }
    else {
      param4 = param_3 - 100 & 0xff;
      if (param4 < *(byte *)(iVar7 + 0x4c)) {
        iVar2 = *(int *)(iVar7 + 0x50) + param4 * 5;
        FUN_0010e014(param_1,*(undefined1 *)(*(int *)(iVar7 + 0x50) + param4 * 5),
                     *(undefined1 *)(iVar2 + 1),*(undefined1 *)(iVar2 + 2),
                     *(undefined1 *)(iVar2 + 3),*(undefined1 *)(iVar2 + 4));
      }
    }
    *(bool *)(param_1 + 0x89) = bVar5;
    *(char *)(param_1 + 0x94) = (char)param4;
    pcVar4 = "off";
    if (bVar5) {
      pcVar4 = "on";
    }
    snprintf(gl_btc_trace_buf,100,"change TDMA(%s, %d)\n",pcVar4,param4);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    }
    (**(code **)(param_1 + 0x3f0))(param_1,iVar6,0);
  }
  return;
}
