// 功能：处理 GapBondInd。
// 名称：handleGapBondInd
// 地址：0x1355d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleGapBondInd(undefined4 param_1,uint param_2,uint param_3,int param_4,short param_5,
                     short param_6,undefined1 param_7)

{
  uint param3;
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint local_b8;
  uint local_b4;
  char local_ac [128];
  int local_2c;

  iVar1 = gapAppInstData;
  local_2c = __stack_chk_guard;
  local_b8 = param_2;
  local_b4 = param_3;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    param3 = local_b4 >> 0x10;
    iVar3 = __tls_get_addr(&PTR_0046c7b8);
    snprintf((char *)(iVar3 + 0xdc),0x14,"%04X%02X%06X",param3,local_b4 & 0xff,local_b8);
    __android_log_print(4,"gocgap",
                        "%s saved:%d addr:%s addrType:%d name:%s cod:0x%X supplier:%x,result:%d",
                        "handleGapBondInd",param_1,(char *)(iVar3 + 0xdc),param_7,iVar1 + 4,param_4,
                        param_5,param_6);
  }
  *(undefined1 *)(iVar1 + 0x11a) = 0;
  if (DAT_0047db10 != 0) {
    CsrSchedTimerCancel(DAT_0047db10,0,0);
    DAT_0047db10 = 0;
  }
  if (param_5 == 0x21 && param_6 == 0) {
    if (*(char *)(profile_config_logcal_setting + 0x1ac) == '\0') {
      memset(local_ac,0,0x80);
      read_name_by_addr(&local_b8,local_ac,0x80);
      pcVar6 = (char *)(iVar1 + 4);
      if (*(char *)(iVar1 + 4) == '\0') {
        pcVar6 = local_ac;
      }
      write_pairlist_except_connected_devices(&local_b8,pcVar6);
      if ((local_ac[0] == '\0') && (*(char *)(iVar1 + 4) == '\0')) {
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
          __android_log_print(6,"gocgap","unkownd name regetname");
        }
        if (*(char *)(iVar1 + 0x120) == '\0' &&
            (*(short *)(iVar1 + 0x122) == 0 && *(int *)(iVar1 + 0x11c) == 0)) {
          *(uint *)(iVar1 + 0x11c) = local_b8;
          *(uint *)(iVar1 + 0x120) = local_b4;
          iVar3 = ap_get_module();
          if (iVar3 - 0x8701U < 4) {
            uVar5 = CsrSchedTimerSet(50000,&DAT_00134bd5,0);
            *(undefined4 *)(iVar1 + 300) = uVar5;
          }
          else {
            gap_read_remote_name(*(uint *)(iVar1 + 0x11c),*(undefined4 *)(iVar1 + 0x120));
          }
          goto LAB_001356bc;
        }
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
          __android_log_print(6,"gocgap","%s is get bonedname ing,return","handleGapBondInd");
        }
      }
      else {
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
          __android_log_print(4,"gocgap","%s already has name","handleGapBondInd");
        }
      }
      pcVar6 = (char *)(iVar1 + 4);
      if (*(char *)(iVar1 + 4) == '\0') {
        pcVar6 = local_ac;
      }
      ap_send_pair_state(&local_b8,param_4,pcVar6,1,1);
      read_pair_list(ap_send_pair_list);
      ap_send_pair_list_over();
    }
    else {
      ap_send_pair_state(&local_b8,param_4,iVar1 + 4,1,1);
      if (*(char *)(profile_config_logcal_setting + 0x1ac) != '\0') {
        puVar4 = (undefined2 *)CsrPmemAlloc(0x18);
        *puVar4 = 5;
        uVar2 = CsrSchedTaskQueueGet();
        puVar4[1] = uVar2;
        *(uint *)(puVar4 + 2) = local_b8;
        *(uint *)(puVar4 + 4) = local_b4;
        *(undefined4 *)(puVar4 + 6) = 0;
        *(undefined4 *)(puVar4 + 8) = 0;
        *(undefined4 *)(puVar4 + 10) = 0;
        CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar4);
      }
      write_pairlist(&local_b8,iVar1 + 4);
      tid_delay_send_pairlist = CsrSchedTimerSet(30000,&DAT_001336ad,0);
    }
  }
  else {
    ap_send_pair_state(&local_b8,param_4,iVar1 + 4,0,1);
    if (param_4 == 0x7a020c) {
      dm_acl_disconnect_by_addr(&local_b8);
    }
  }
LAB_001356bc:
  memset((void *)(iVar1 + 0x107),0,0x11);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
