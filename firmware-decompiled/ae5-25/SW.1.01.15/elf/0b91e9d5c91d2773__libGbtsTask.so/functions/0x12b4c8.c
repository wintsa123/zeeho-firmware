// 功能：处理 HfConnectInd。
// 名称：handleHfConnectInd
// 地址：0x12b4c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleHfConnectInd(int param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined4 *puVar9;
  undefined1 auStack_168 [10];
  undefined1 local_15e;
  undefined1 local_15d;
  undefined1 local_15c;
  undefined1 local_15b;
  undefined1 local_15a;
  undefined1 local_159;
  undefined1 local_158;
  undefined1 local_157;
  undefined1 local_156;
  undefined1 local_155;
  undefined1 local_154;
  undefined1 local_153;
  undefined1 local_152;
  undefined1 local_151;
  undefined1 local_150;
  undefined1 local_14f;
  char local_ac [128];
  int local_2c;

  iVar4 = hfAppInstData;
  local_2c = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    if (param_1 == -0x14) {
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar3 + 0xa0),"null",4);
      *(undefined1 *)(iVar3 + 0xa4) = 0;
    }
    else {
      uVar1 = *(ushort *)(param_1 + 0x1a);
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar3 + 0xa0),0x14,"%04X%02X%06X",(uint)uVar1,
               (uint)*(byte *)(param_1 + 0x18),*(uint *)(param_1 + 0x14));
    }
    uVar7 = *(undefined4 *)(param_1 + 4);
    uVar5 = (uint)*(ushort *)(param_1 + 0x2e);
    iVar3 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,"%s %s result:%d,connectid:0x%x","handleHfConnectInd",
                        iVar3 + 0xa0,uVar5,uVar7);
  }
  puVar9 = (undefined4 *)(param_1 + 0x14);
  if (DAT_0047da4c != 0) {
    CsrSchedTimerCancel(DAT_0047da4c,0);
    DAT_0047da4c = 0;
  }
  iVar3 = CsrBtBdAddrEq(puVar9,&DAT_0047da50);
  if (iVar3 != 0) {
    *(undefined1 *)(iVar4 + 0xf4a) = 0;
  }
  if (*(int *)(hfAppInstData + 0xf54) != 0) {
    CsrSchedTimerCancel(*(int *)(hfAppInstData + 0xf54),0);
    *(undefined4 *)(hfAppInstData + 0xf54) = 0;
  }
  if ((*(short *)(param_1 + 0x2e) == 0) && (*(short *)(param_1 + 0x30) == 0x10)) {
    uVar5 = HfFindConIdxFromconId(iVar4,*(undefined4 *)(param_1 + 4));
    if (uVar5 == 0xff) {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,"err connection");
      }
      ap_send_hf_disconnected(puVar9);
    }
    else {
      iVar3 = uVar5 * 0x3b0 + iVar4;
      pcVar8 = (char *)(iVar4 + uVar5 * 0x3b0 + 0xca);
      memset(pcVar8,0,0x40);
      CsrBtCmWriteLinkSuperVisionTimeoutReq_struct
                (*(undefined2 *)(iVar4 + 0xb14),*puVar9,*(undefined4 *)(param_1 + 0x18),0x2000);
      CsrBtCmMsgTransport();
      if (*(int *)(iVar3 + 0x250) != 0) {
        CsrSchedTimerCancel(*(undefined4 *)(iVar3 + 0x250),0,0);
        *(undefined4 *)(iVar3 + 0x250) = 0;
      }
      memset(local_ac,0,0x80);
      read_name_by_addr(puVar9,local_ac,0x80);
      ap_send_hf_connecting(puVar9);
      iVar3 = iVar4 + uVar5 * 0x3b0;
      *(undefined1 *)(iVar3 + 0x25c) = 0;
      write_pairlist(puVar9,"");
      if (local_ac[0] == '\0') {
        gap_read_remote_name(*puVar9,*(undefined4 *)(param_1 + 0x18));
        if (*(int *)(iVar3 + 0x244) != 0) {
          CsrSchedTimerCancel(*(undefined4 *)(iVar3 + 0x244),0,0);
          *(undefined4 *)(iVar3 + 0x244) = 0;
        }
        uVar7 = CsrSchedTimerSet(&DAT_000f4240,&DAT_00124425,uVar5 & 0xffff,0);
        *(undefined4 *)(iVar4 + uVar5 * 0x3b0 + 0x244) = uVar7;
      }
      else {
        ap_send_hf_connected(puVar9,local_ac);
      }
      iVar3 = CsrBtScDbRead(puVar9,auStack_168);
      if (((iVar3 != 0) && (iVar3 = ap_is_log_enable(), iVar3 != 0)) &&
         (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,
                            "-->!!!link key:%02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x"
                            ,local_15e,local_15d,local_15c,local_15b,local_15a,local_159,local_158,
                            local_157,local_156,local_155,local_154,local_153,local_152,local_151,
                            local_150,local_14f);
      }
      puVar6 = (undefined2 *)CsrPmemAlloc(8);
      uVar7 = *(undefined4 *)(param_1 + 4);
      *puVar6 = 0xc;
      *(undefined4 *)(puVar6 + 2) = uVar7;
      CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e,puVar6);
      puVar6 = (undefined2 *)CsrPmemAlloc(0xc);
      *(undefined1 *)(puVar6 + 4) = 0;
      *(undefined1 *)((int)puVar6 + 9) = 0;
      uVar2 = CSR_BT_HF_IFACEQUEUE;
      uVar7 = *(undefined4 *)(param_1 + 4);
      *puVar6 = 0xb;
      *(undefined4 *)(puVar6 + 2) = uVar7;
      *(undefined1 *)(puVar6 + 5) = 0;
      CsrSchedMessagePut(uVar2,0x10e,puVar6);
      puVar6 = (undefined2 *)CsrPmemAlloc(0xc);
      uVar7 = *(undefined4 *)(param_1 + 4);
      *(undefined1 *)(puVar6 + 4) = 0;
      uVar2 = CSR_BT_HF_IFACEQUEUE;
      *(undefined4 *)(puVar6 + 2) = uVar7;
      *puVar6 = 0x12;
      CsrSchedMessagePut(uVar2,0x10e,puVar6);
      iVar3 = iVar4 + uVar5 * 0x3b0;
      handleHfCind(iVar4,uVar5,*(undefined4 *)(iVar3 + 0x34),*(undefined4 *)(iVar3 + 0x38));
      iVar3 = hfp_get_cgmi_by_device_info(puVar9,pcVar8,0x40);
      if (iVar3 == 0) {
        at_send_cmd_top("AT+CGMI\r",*(undefined4 *)(param_1 + 4));
        at_send_cmd_top("AT+CGMM\r",*(undefined4 *)(param_1 + 4));
      }
      else {
        if (ap_send_cgmi != (code *)0x0) {
          (*ap_send_cgmi)(puVar9,pcVar8);
        }
        iVar3 = is_carplay_on();
        if (iVar3 != 0) {
          pcVar8 = strstr(pcVar8,"AppleInc");
          if (pcVar8 == (char *)0x0) {
            carplay_send_uuid(puVar9,0xfe,0);
          }
          else {
            carplay_send_uuid(puVar9,0,"00000000DECAFADEDECADEAFDECACAFE");
            carplay_send_uuid(puVar9,0xfe,0);
          }
        }
      }
      at_send_cmd("AT+CCLK?\r",*(undefined4 *)(param_1 + 4));
      iVar3 = iVar4 + uVar5 * 0x3b0;
      *(undefined1 *)(iVar3 + 0x10a) = 0;
      *(undefined1 *)(iVar3 + 0x264) = 3;
      if (*(int *)(iVar3 + 0x28) << 0x1c < 0) {
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
          __android_log_print(4,&DAT_002fd634,"ring from phone");
        }
        ap_send_ring_phone_support(iVar4 + uVar5 * 0x3b0 + 8,0);
      }
      else {
        ap_send_ring_phone_support(iVar3 + 8,1);
      }
      write_last_addr(puVar9);
    }
  }
  else {
    iVar4 = hfp_get_hf_status(puVar9);
    if (iVar4 < 3) {
      if (*(short *)(param_1 + 0x2e) == 7) {
        uVar7 = 0xfffffff9;
      }
      else {
        uVar7 = 0xffffffff;
      }
      ap_send_hf_disconnect_reason(puVar9,uVar7);
      ap_send_hf_disconnected(puVar9);
      dm_acl_disconnect_by_addr(puVar9);
    }
    else {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"hf already connected");
      }
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
