// 功能：实现 rtw_btc_ex_display_simple_coex_info：处理相关业务逻辑；调用 snprintf、s、printk、builtin_strncpy、DBG_BT_INFO，使用字符串 "[BTCoex], %s() "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_btc_ex_display_simple_coex_info
// 地址：0x112790
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btc_ex_display_simple_coex_info(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  char *pcVar3;
  char *param0;
  int iVar4;
  undefined4 local_1c [2];

  iVar4 = *(int *)(param_1 + 0x2f4);
  param0 = *(char **)(param_1 + 0x310);
  local_1c[0] = 0;
  snprintf(gl_btc_trace_buf,100,"[BTCoex], %s()\n","rtw_btc_ex_display_simple_coex_info");
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
  }
  builtin_strncpy(param0,"\r\n _____[BT Coexist info]____",0x1e);
  DBG_BT_INFO(param0);
  if (*(char *)(param_1 + 0x30e) != '\0') {
    builtin_strncpy(param0,"\r\n __[Under Manual Control]_",0x1d);
    DBG_BT_INFO(param0);
    builtin_strncpy(param0,"\r\n _________________________",0x1d);
    DBG_BT_INFO(param0);
  }
  if (*(char *)(param_1 + 0x30d) != '\0') {
    builtin_strncpy(param0,"\r\n ____[Coex is STOPPED]____",0x1d);
    DBG_BT_INFO(param0);
    builtin_strncpy(param0,"\r\n _________________________",0x1d);
    DBG_BT_INFO(param0);
  }
  if (((*(char *)(param_1 + 0xd5) == '\0') &&
      (*(int *)(param_1 + 500) == 0xffff || *(int *)(param_1 + 500) == 0)) &&
     (uVar2 = *(uint *)(param_1 + 0x290),
     uVar2 == ((uint)((ulonglong)uVar2 * 0xaaaaaaab >> 0x20) & 0xfffffffe) + uVar2 / 3)) {
    (**(code **)(param_1 + 0x3c4))(param_1,0x1f,param_1 + 0x1f0);
    (**(code **)(param_1 + 0x3c4))(param_1,0x1e,param_1 + 500);
    uVar1 = (**(code **)(param_1 + 0x3cc))(param_1,3,0xac);
    *(undefined2 *)(param_1 + 0x1c4) = uVar1;
    uVar1 = (**(code **)(param_1 + 0x3cc))(param_1,3,0xae);
    *(undefined2 *)(param_1 + 0x1c6) = uVar1;
    (**(code **)(param_1 + 0x3c4))(param_1,0x1c,local_1c);
    *(undefined4 *)(param_1 + 0x38) = local_1c[0];
  }
  pcVar3 = "Main";
  if (*(char *)(param_1 + 0xc) != '\x01') {
    pcVar3 = "Aux";
  }
  snprintf(param0,100,"\r\n %-35s = %d/ %d/ %s / %d","Ant PG Num/ Mech/ Pos/ RFE",
           (uint)*(byte *)(param_1 + 9),(uint)*(byte *)(param_1 + 10),pcVar3,
           (uint)*(byte *)(param_1 + 0x2eb));
  DBG_BT_INFO(param0);
  uVar2 = (uint)*(byte *)(param_1 + 0x1f5);
  if (uVar2 == 0xff) {
    pcVar3 = "Unknown";
  }
  else if (*(char *)(param_1 + 0xd5) == '\0') {
    pcVar3 = "Match";
    if (uVar2 < *(uint *)(iVar4 + 0xc)) {
      pcVar3 = "Mis-Match";
    }
  }
  else {
    pcVar3 = "BT-disable";
  }
  snprintf(param0,100,"\r\n %-35s = %d_%02x/ %d_%02x/ 0x%02x/ 0x%02x (%s)",
           "Ver Coex/ Para/ BT_Dez/ BT_Rpt",0x134660a,0x27,*(int *)(iVar4 + 4),*(uint *)(iVar4 + 8),
           *(uint *)(iVar4 + 0xc),uVar2,pcVar3);
  DBG_BT_INFO(param0);
  if (*(char *)(param_1 + 0xd5) == '\0') {
    if (*(char *)(param_1 + 0xd9) == '\0') {
      pcVar3 = "non-connected idle";
      if ((*(char *)(param_1 + 0xa5) != '\0') &&
         (pcVar3 = "connected-idle", *(char *)(param_1 + 0xa5) != '\x01')) {
        pcVar3 = "busy";
      }
    }
    else {
      pcVar3 = "inquiry/page";
    }
  }
  else {
    pcVar3 = "disabled";
  }
  snprintf(param0,100,"\r\n %-35s = %s","BT status",pcVar3);
  DBG_BT_INFO(param0);
  snprintf(param0,100,"\r\n %-35s = %d/ %d","0x770(Hi-pri rx/tx)",*(int *)(param_1 + 0x1e4),
           *(int *)(param_1 + 0x1e0));
  DBG_BT_INFO(param0);
  pcVar3 = "(Slave!!)";
  if (*(char *)(param_1 + 0xef) == '\0') {
    pcVar3 = "";
  }
  snprintf(param0,100,"\r\n %-35s = %d/ %d %s","0x774(Lo-pri rx/tx)",*(int *)(param_1 + 0x1ec),
           *(int *)(param_1 + 0x1e8),pcVar3);
  DBG_BT_INFO(param0);
  *(int *)(param_1 + 0x290) = *(int *)(param_1 + 0x290) + 1;
  return;
}
