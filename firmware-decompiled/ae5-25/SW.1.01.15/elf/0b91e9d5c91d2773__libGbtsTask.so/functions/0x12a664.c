// 功能：处理 HfDisconnectInd。
// 名称：handleHfDisconnectInd
// 地址：0x12a664
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleHfDisconnectInd(short *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  uint uVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  short sVar11;
  undefined4 local_74;
  undefined4 uStack_70;
  char acStack_6c [64];
  int local_2c;

  iVar10 = hfAppInstData;
  local_2c = __stack_chk_guard;
  iVar2 = HfFindConIdxFromconId(hfAppInstData,*(undefined4 *)(param_1 + 2));
  if (*(int *)(iVar10 + 0xf58) != 0) {
    CsrSchedTimerCancel(*(int *)(iVar10 + 0xf58),0);
    *(undefined4 *)(iVar10 + 0xf58) = 0;
  }
  if (iVar2 == 0xff) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"%s unknown connection","handleHfDisconnectInd");
    }
    *(undefined1 *)(iVar10 + 0xf4a) = 0;
    iVar10 = ap_is_log_enable();
    if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
      __android_log_print(4,&DAT_002fd634,"%s resultCode:%04X","handleHfDisconnectInd",param_1[4]);
    }
    goto LAB_0012a92a;
  }
  iVar3 = CsrBtBdAddrEq(hfAppInstData + iVar2 * 0x3b0 + 8,&DAT_0047da50);
  if (iVar3 != 0) {
    *(undefined1 *)(iVar10 + 0xf4a) = 0;
  }
  iVar3 = iVar10 + iVar2 * 0x3b0;
  if (*(int *)(iVar3 + 600) != 0) {
    CsrSchedTimerCancel(*(undefined4 *)(iVar3 + 600),0);
    *(undefined4 *)(iVar3 + 600) = 0;
  }
  iVar3 = iVar10 + iVar2 * 0x3b0;
  if (*(int *)(iVar3 + 0x254) != 0) {
    CsrSchedTimerCancel(*(undefined4 *)(iVar3 + 0x254),0);
    *(undefined4 *)(iVar3 + 0x254) = 0;
  }
  iVar3 = iVar10 + iVar2 * 0x3b0;
  if (*(int *)(iVar3 + 0x250) != 0) {
    CsrSchedTimerCancel(*(undefined4 *)(iVar3 + 0x250),0);
    *(undefined4 *)(iVar3 + 0x250) = 0;
  }
  iVar8 = hfAppInstData + iVar2 * 0x3b0;
  iVar3 = hfAppInstData;
  if (*(int *)(iVar8 + 0x248) != 0) {
    CsrSchedTimerCancel(*(undefined4 *)(iVar8 + 0x248),0);
    iVar3 = hfAppInstData;
    *(undefined4 *)(iVar2 * 0x3b0 + hfAppInstData + 0x248) = 0;
  }
  iVar9 = iVar3 + iVar2 * 0x3b0;
  iVar8 = *(int *)(iVar9 + 0x2ac);
  *(undefined1 *)(iVar9 + 0x25c) = 0;
  if (-1 < iVar8) {
    msbc_queue_deinit(iVar8);
    iVar3 = hfAppInstData;
    *(undefined4 *)(iVar2 * 0x3b0 + hfAppInstData + 0x2ac) = 0xffffffff;
  }
  iVar8 = iVar3 + iVar2 * 0x3b0;
  if (-1 < *(int *)(iVar8 + 0x3ac)) {
    msbc_queue_deinit(*(undefined4 *)(iVar8 + 0x2ac));
    iVar3 = hfAppInstData;
    *(undefined4 *)(iVar2 * 0x3b0 + hfAppInstData + 0x3ac) = 0xffffffff;
  }
  iVar9 = iVar2 * 0x3b0;
  *(undefined1 *)(iVar3 + iVar9 + 0x3b0) = 0;
  memset((void *)(iVar3 + iVar9 + 0xca),0,0x40);
  iVar8 = is_hfp_call_by_addr(hfAppInstData + iVar9 + 8);
  iVar3 = hfAppInstData;
  if (iVar8 != 0) {
    *(undefined1 *)(hfAppInstData + iVar9 + 0x264) = 3;
    memset(acStack_6c,0,0x40);
    iVar8 = iVar9 + 0x160 + iVar3;
    if (*(char *)(iVar8 + 7) == '\0') {
      iVar8 = iVar9 + 0x1a8 + iVar3;
      if (*(char *)(iVar8 + 4) == '\0') {
        iVar8 = iVar9 + 0x1e8 + iVar3;
        uVar5 = 0;
        if (*(char *)(iVar8 + 9) != '\0') {
          strncpy(acStack_6c,(char *)(iVar8 + 9),0x3f);
          uVar5 = 3;
        }
      }
      else {
        strncpy(acStack_6c,(char *)(iVar8 + 4),0x3f);
        uVar5 = 2;
      }
    }
    else {
      strncpy(acStack_6c,(char *)(iVar8 + 7),0x3f);
      uVar5 = 1;
    }
    iVar8 = iVar2 * 0x3b0 + iVar10;
    ap_send_hangup(iVar3 + iVar2 * 0x3b0 + 8,acStack_6c,uVar5);
    if (*(int *)(iVar8 + 600) != 0) {
      CsrSchedTimerCancel(*(undefined4 *)(iVar8 + 600),0);
      *(undefined4 *)(iVar8 + 600) = 0;
    }
    gbts_ring_stop();
  }
  if (*(char *)(hfAppInstData + iVar2 * 0x3b0 + 0x10) != '\0') {
    ap_sco_audio_stop();
    gbts_apm_stop();
    ap_send_sco_state(iVar10 + iVar2 * 0x3b0 + 8,0);
  }
  iVar3 = ap_is_log_enable();
  if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 1)) {
    if (*param_1 == -0x7ff8) goto LAB_0012aafa;
LAB_0012a7f8:
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"HF_DISCONNECT_IND received");
    }
  }
  else {
    iVar3 = hfAppInstData + iVar2 * 0x3b0;
    if (iVar3 == -8) {
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar3 + 0xa0),"null",4);
      *(undefined1 *)(iVar3 + 0xa4) = 0;
    }
    else {
      uVar1 = *(ushort *)(iVar3 + 0xe);
      iVar8 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar8 + 0xa0),0x14,"%04X%02X%06X",(uint)uVar1,(uint)*(byte *)(iVar3 + 0xc),
               *(uint *)(iVar3 + 8));
    }
    uVar6 = (uint)(ushort)param_1[5];
    uVar4 = (uint)(ushort)param_1[4];
    iVar3 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(6,&DAT_002fd634,"%s addr:%s reason:0x%X supplier:0x%X",
                        "handleHfDisconnectInd",iVar3 + 0xa0,uVar4,uVar6);
    if (*param_1 != -0x7ff8) goto LAB_0012a7f8;
LAB_0012aafa:
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"HF_DISCONNECT_CFM received");
    }
  }
  sVar11 = param_1[4];
  iVar3 = hfAppInstData + iVar2 * 0x3b0;
  if (*(int *)(iVar3 + 0x244) == 0) {
    sVar7 = param_1[5];
    if (sVar7 == 0x10) goto LAB_0012aa36;
LAB_0012a82e:
    if (sVar7 == 10) {
      if (param_1[4] == 0x1004) {
        iVar3 = ap_is_log_enable();
        if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
          sVar11 = 0;
        }
        else {
          sVar11 = 0;
          __android_log_print(4,&DAT_002fd634,"hfp normal disconnect");
        }
      }
      else {
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
          __android_log_print(6,&DAT_002fd634,"hfp disconnect by rfcomm, reason:0x%X",param_1[4]);
        }
      }
    }
    else if (sVar7 == 0) {
      if (param_1[4] == 8 || param_1[4] == 0x22) {
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
          __android_log_print(6,&DAT_002fd634,"hfp link lost");
        }
      }
      else {
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
          __android_log_print(6,&DAT_002fd634,"hfp disconnect by hci, reason:0x%X",param_1[4]);
        }
      }
    }
  }
  else {
    CsrSchedTimerCancel(*(undefined4 *)(iVar3 + 0x244),0);
    *(undefined4 *)(iVar2 * 0x3b0 + hfAppInstData + 0x244) = 0;
    sVar7 = param_1[5];
    if (sVar7 != 0x10) goto LAB_0012a82e;
LAB_0012aa36:
    if (param_1[4] == 0) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"hfp disconnect success");
      }
    }
    else {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
        __android_log_print(6,&DAT_002fd634,"hfp disconnect reason:0x%X",param_1[4]);
      }
    }
  }
  iVar8 = iVar2 * 0x3b0;
  iVar3 = hfAppInstData + iVar8;
  *(undefined1 *)(iVar3 + 0x264) = 1;
  ap_send_hf_disconnect_reason(iVar3 + 8,sVar11);
  clear_all_number(iVar2);
  iVar3 = hfAppInstData + iVar8;
  *(undefined1 *)(iVar3 + 0x265) = 0;
  *(undefined4 *)(iVar3 + 0x10c) = 0;
  *(undefined4 *)(iVar3 + 0x11c) = 0;
  *(undefined4 *)(iVar3 + 0x114) = 0;
  *(undefined1 *)(iVar10 + iVar8 + 5) = 0;
  memset((void *)(iVar3 + 0x4a),0,0x40);
  memset((void *)(hfAppInstData + iVar8 + 0x127),0,0x40);
  if (*(int *)(iVar10 + iVar8 + 0x44) == 0) {
    iVar10 = hfAppInstData;
  }
  else {
    CsrPmemFree();
    iVar10 = hfAppInstData;
    iVar8 = iVar8 + hfAppInstData;
    *(undefined4 *)(iVar8 + 0x44) = 0;
    *(undefined2 *)(iVar8 + 0x48) = 0;
  }
  iVar2 = iVar2 * 0x3b0;
  iVar10 = iVar10 + iVar2;
  *(undefined4 *)(iVar10 + 0x2c) = 0xff;
  *(undefined1 *)(iVar10 + 4) = 0;
  *(undefined1 *)(iVar10 + 0x10) = 0;
  *(undefined1 *)(iVar10 + 5) = 0;
  *(undefined1 *)(iVar10 + 0x30) = 0;
  CsrPmemFree(*(undefined4 *)(iVar10 + 0x34));
  CsrPmemFree(*(undefined4 *)(hfAppInstData + iVar2 + 0x38));
  iVar2 = iVar2 + hfAppInstData;
  local_74 = *(undefined4 *)(iVar2 + 8);
  uStack_70 = *(undefined4 *)(iVar2 + 0xc);
  *(undefined4 *)(iVar2 + 0x34) = 0;
  *(undefined4 *)(iVar2 + 0x38) = 0;
  *(undefined1 *)(iVar2 + 0x266) = 0;
  *(undefined2 *)(iVar2 + 0x3e) = 0xffff;
  *(undefined2 *)(iVar2 + 0x3c) = 0xffff;
  CsrBtBdAddrZero((undefined4 *)(iVar2 + 8));
  pairlist_sort();
  ap_send_hf_disconnected(&local_74);
  iVar10 = ap_get_module();
  if (iVar10 == 0x800e) {
    dm_acl_disconnect_by_addr(&local_74);
  }
LAB_0012a92a:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
