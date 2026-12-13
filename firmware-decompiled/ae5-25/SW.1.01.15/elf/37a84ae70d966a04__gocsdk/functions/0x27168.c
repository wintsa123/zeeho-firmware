// 功能：发送 pair_list。
// 名称：send_pair_list
// 地址：0x27168
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void send_pair_list(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,int param_6,int param_7)

{
  undefined4 __src;
  int iVar1;
  char *__s;
  int iVar2;
  undefined4 *puVar3;
  size_t sVar4;
  undefined4 local_858;
  undefined4 local_854;
  undefined1 local_850;
  char local_84c [12];
  undefined4 local_840;
  undefined4 local_83c;
  undefined4 local_838;
  undefined1 local_834;
  char acStack_830 [2052];
  int local_2c;

  local_2c = __stack_chk_guard;
  local_83c = 0;
  local_838 = 0;
  local_854 = 0;
  local_834 = 0;
  local_850 = 0;
  local_840 = 0;
  local_858 = 0;
  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc_app","%s","send_pair_list");
  }
  sVar4 = (param_7 + 4) * 4;
  addr_to_str(&local_840,param_3);
  __s = (char *)CsrPmemAlloc(sVar4);
  if (__s == (char *)0x0) {
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,"goc_app","%s malloc is error\n","send_pair_list");
    }
  }
  else {
    memset(__s,0,sVar4);
    addr_to_str(&local_840,param_3);
    sprintf(__s,"%02d",param_7);
    if (0 < param_7) {
      puVar3 = (undefined4 *)(param_6 + -4);
      iVar1 = 0;
      do {
        iVar1 = iVar1 + 1;
        sVar4 = strlen(__s);
        puVar3 = puVar3 + 1;
        sprintf(__s + sVar4,"%04X",*puVar3);
      } while (iVar1 != param_7);
    }
    iVar1 = hfp_get_connection(param_3);
    if (iVar1 == 0xff) {
      iVar1 = 0;
    }
    else {
      iVar1 = PROFILE_HFP;
    }
    iVar2 = a2dp_get_connection(param_3);
    if (iVar2 != 0xff) {
      iVar1 = iVar1 + PROFILE_A2DP;
    }
    avrcp_get_connection(param_3);
    iVar2 = hidd_is_connected(param_3);
    if (iVar2 == 0) {
      iVar2 = pbap_is_connected(param_3);
    }
    else {
      iVar1 = iVar1 + PROFILE_HID;
      iVar2 = pbap_is_connected(param_3);
    }
    if (((iVar2 != 0) && (iVar2 = FUN_0001e62c(), iVar2 != 0)) &&
       (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,"goc_app","pbap is connected,but not send to ap");
    }
    iVar2 = spp_get_connection_by_addr(param_3);
    if (iVar2 != 0xff) {
      iVar1 = iVar1 + PROFILE_SPP;
    }
    local_84c[4] = '\0';
    local_84c[5] = '\0';
    local_84c[6] = '\0';
    local_84c[7] = '\0';
    local_84c[8] = 0;
    local_84c[0] = '\0';
    local_84c[1] = '\0';
    local_84c[2] = '\0';
    local_84c[3] = '\0';
    iVar2 = FUN_0001e62c();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,"goc_app","cod:%x",param_5);
    }
    snprintf(local_84c,9,"%06X",param_5);
    snprintf((char *)&local_858,9,"%08X",iVar1);
    __src = indicates._56_4_;
    if ((indicates._56_4_ != 0) && (*(char *)indicates._56_4_ != '\0')) {
      memset(acStack_830,0,0x802);
      strcpy(acStack_830,(char *)__src);
      FUN_000232d0(acStack_830,"index",param_1);
      FUN_000232d0(acStack_830,&DAT_0008b324,param_2);
      FUN_00023adc(acStack_830,&DAT_0008b2c4,&local_840);
      FUN_00023adc(acStack_830,&DAT_0008b6f4,local_84c);
      FUN_00023adc(acStack_830,"uuid",__s);
      FUN_00023adc(acStack_830,"name",param_4);
      FUN_00023adc(acStack_830,&DAT_0008b2c4,&local_840);
      FUN_00023adc(acStack_830,"uidconnected",&local_858);
      FUN_00021644(acStack_830);
      CsrPmemFree(__s);
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
