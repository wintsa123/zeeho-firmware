// 功能：实现 ex_halbtc8821c1ant_display_simple_coex_info：处理相关业务逻辑；调用 builtin_strncpy、DBG_BT_INFO、snprintf，使用字符串 "\r _____[BT Coexist info]____"，并访问全局量 DAT_001c9319，根据条件分支处理。
// 名称：ex_halbtc8821c1ant_display_simple_coex_info
// 地址：0x106c9c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void ex_halbtc8821c1ant_display_simple_coex_info(int param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined2 uVar1;
  undefined1 *extraout_r2;
  undefined1 *extraout_r2_00;
  uint param7;
  undefined1 *puVar2;
  undefined1 *puVar3;
  char *pcVar4;
  char *param0;
  undefined4 local_1c [2];

  param0 = *(char **)(param_1 + 0x30c);
  local_1c[0] = 0;
  if (((*(char *)(param_1 + 0x448) == '\0') &&
      (param_3 = (undefined1 *)0xffff,
      *(int *)(param_1 + 0x4e8) == 0xffff || *(int *)(param_1 + 0x4e8) == 0)) &&
     (DAT_001c9319 == '\0')) {
    (**(code **)(param_1 + 0x3c0))(param_1,0x1f,param_1 + 0x4e4);
    (**(code **)(param_1 + 0x3c0))(param_1,0x1e,param_1 + 0x4e8);
    uVar1 = (**(code **)(param_1 + 0x3c8))(param_1,3,0xac);
    *(undefined2 *)(param_1 + 0x524) = uVar1;
    uVar1 = (**(code **)(param_1 + 0x3c8))(param_1,3,0xae);
    *(undefined2 *)(param_1 + 0x526) = uVar1;
    (**(code **)(param_1 + 0x3c0))(param_1,0x1c,local_1c);
    *(undefined4 *)(param_1 + 0x38) = local_1c[0];
    param_3 = extraout_r2;
    if (*(char *)(param_1 + 0x450) != '\0') {
      (**(code **)(param_1 + 0x40c))(param_1,0,param_1 + 0x530);
      param_3 = extraout_r2_00;
    }
  }
  puVar2 = (undefined1 *)(uint)(byte)(DAT_001c9319 + 1U);
  if (puVar2 < (undefined1 *)0x3) {
    param_3 = &_LANCHOR0;
  }
  if (puVar2 < (undefined1 *)0x3) {
    param_3[0xd] = DAT_001c9319 + 1U;
    puVar3 = puVar2;
  }
  else {
    puVar3 = &_LANCHOR0;
    param_3 = (undefined1 *)0x0;
  }
  if ((undefined1 *)0x2 < puVar2) {
    puVar3[0xd] = (char)param_3;
  }
  builtin_strncpy(param0,"\r\n _____[BT Coexist info]____",0x1e);
  DBG_BT_INFO(param0);
  if (*(char *)(param_1 + 0x30a) != '\0') {
    builtin_strncpy(param0,"\r\n __[Under Manual Control]_",0x1d);
    DBG_BT_INFO(param0);
    builtin_strncpy(param0,"\r\n _________________________",0x1d);
    DBG_BT_INFO(param0);
  }
  if (*(char *)(param_1 + 0x309) != '\0') {
    builtin_strncpy(param0,"\r\n ____[Coex is STOPPED]____",0x1d);
    DBG_BT_INFO(param0);
    builtin_strncpy(param0,"\r\n _________________________",0x1d);
    DBG_BT_INFO(param0);
  }
  pcVar4 = "Main";
  if (*(char *)(param_1 + 0xc) != '\x01') {
    pcVar4 = "Aux";
  }
  snprintf(param0,100,"\r\n %-35s = %d/ %d/ %s / 0x%x","Ant PG Num/ Mech/ Pos/ RFE",
           (uint)*(byte *)(param_1 + 9),(uint)*(byte *)(param_1 + 10),pcVar4,
           (uint)*(byte *)(param_1 + 0x12));
  DBG_BT_INFO(param0);
  param7 = (uint)*(byte *)(param_1 + 0x4e9);
  if (param7 == 0xff) {
    pcVar4 = "Unknown";
  }
  else if (*(char *)(param_1 + 0x448) == '\0') {
    pcVar4 = "Match";
    if (param7 < glcoex_ver_btdesired_8821c_1ant) {
      pcVar4 = "Mis-Match";
    }
  }
  else {
    pcVar4 = "BT-disable";
  }
  snprintf(param0,100,"\r\n %-35s = %d_%02x/ 0x%02x/ 0x%02x (%s)",
           "CoexVer WL/  BT_Desired/ BT_Report",glcoex_ver_date_8821c_1ant,glcoex_ver_8821c_1ant,
           glcoex_ver_btdesired_8821c_1ant,param7,pcVar4);
  DBG_BT_INFO(param0);
  if (*(char *)(param_1 + 0x448) == '\0') {
    if (*(char *)(param_1 + 0x49d) == '\0') {
      pcVar4 = "non-connected idle";
      if ((*(char *)(param_1 + 0x42e) != '\0') &&
         (pcVar4 = "connected-idle", *(char *)(param_1 + 0x42e) != '\x01')) {
        pcVar4 = "busy";
      }
    }
    else {
      pcVar4 = "inquiry/page";
    }
  }
  else {
    pcVar4 = "disabled";
  }
  snprintf(param0,100,"\r\n %-35s = %s ","BT status",pcVar4);
  DBG_BT_INFO(param0);
  snprintf(param0,100,"\r\n %-35s = %d/ %d","0x770(Hi-pri rx/tx)",*(int *)(param_1 + 0x45c),
           *(int *)(param_1 + 0x458));
  DBG_BT_INFO(param0);
  pcVar4 = "(Slave!!)";
  if (*(char *)(param_1 + 0x60) == '\0') {
    pcVar4 = " ";
  }
  snprintf(param0,100,"\r\n %-35s = %d/ %d %s","0x774(Lo-pri rx/tx)",*(int *)(param_1 + 0x464),
           *(int *)(param_1 + 0x460),pcVar4);
  DBG_BT_INFO(param0);
  return;
}
