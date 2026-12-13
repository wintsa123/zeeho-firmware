// 功能：调用 CsrBtCmDmHciModeChangeReqMsgSend 发送请求消息。
// 名称：CsrBtCmDmHciWriteLpSettingsCompleteHandler
// 地址：0x1a6a18
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmHciWriteLpSettingsCompleteHandler(int *param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined2 *puVar8;
  uint uVar9;
  int local_28;
  int local_24;

  local_24 = __stack_chk_guard;
  switch((char)param_1[99]) {
  case '\0':
    CsrBtCmWriteLpSettingsCompleteRfcHandler(param_1,param_1[0x174]);
    break;
  case '\x01':
    CsrBtCmWriteLpSettingsCompletel2capHandler(param_1,param_1[0x184]);
    break;
  case '\x02':
    CsrBtCmWriteLpSettingsCompleteBnepHandler();
    break;
  default:
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmDmHciWriteLpSettingsCompleteHandler",0x322);
    }
    BtCmServiceManagerLocalQueueHandler(param_1);
    CsrBtCmDmLocalQueueHandler();
    break;
  case '\x05':
    CsrBtCmWriteLpSettingsCompleteCmHandler();
    break;
  case '\x06':
    iVar6 = *param_1;
    piVar7 = (int *)(iVar6 + 8);
    iVar3 = CsrBtCmDmReturnActualMode(param_1,*piVar7,*(undefined4 *)(iVar6 + 0xc));
    iVar2 = CsrBtCmDmReturnRequestedMode(param_1,*piVar7,*(undefined4 *)(iVar6 + 0xc));
    if (iVar3 != iVar2) {
      iVar5 = *(int *)(iVar6 + 0xc);
      param_1[100] = *piVar7;
      param_1[0x65] = iVar5;
      CsrBtCmDmHciModeChangeReqMsgSend(param_1,*piVar7,*(undefined4 *)(iVar6 + 0xc),iVar2,iVar3);
      break;
    }
    CsrBtCmDmLocalQueueHandler();
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "csrBtCmWriteLpSettingsCompleteCmLinkPolicyHandler",0x287);
    }
LAB_001a6ae0:
    BtCmServiceManagerLocalQueueHandler(param_1);
    break;
  case '\a':
    puVar8 = (undefined2 *)*param_1;
    piVar7 = (int *)(puVar8 + 4);
    iVar3 = CsrBtBdAddrEq(param_1 + 100,piVar7);
    returnAclConnectionElement(param_1,*piVar7,*(undefined4 *)(puVar8 + 6),&local_28);
    puVar1 = (uint *)CsrBtCmDmGetAclRoleVars(local_28);
    if ((*(char *)(puVar8 + 2) == '\0') && (iVar3 != 0 && local_28 != 0)) {
      uVar9 = *puVar1;
      if (uVar9 == 1) {
        if (*(char *)(local_28 + 0x6e) != *(char *)((int)puVar1 + 6)) {
          *puVar1 = 2;
          dm_hci_switch_role(param_1 + 100,*(char *)((int)puVar1 + 6),0);
          *(undefined1 *)((int)param_1 + 0x32) = 1;
          *(short *)(param_1 + 4) = (short)param_1[0x5c];
          iVar3 = *(int *)(puVar8 + 6);
          param_1[0x15] = *piVar7;
          param_1[0x16] = iVar3;
          break;
        }
      }
      else if (uVar9 == 3) {
        *puVar1 = 0;
        *(undefined1 *)(param_1 + 99) = 0xb;
        CsrBtCmRoleSwitchCfmSend
                  ((short)param_1[4],0,0xc,param_1[100],param_1[0x65],
                   *(undefined1 *)(local_28 + 0x6e),puVar1[2]);
        CsrBtCmDmLocalQueueHandler();
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
          __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                              "csrBtCmWriteLpSettingsCompleteCmSwitchRolePlayerHandler",0x2aa);
        }
        goto LAB_001a6ae0;
      }
      CsrStateEventExceptionWithInfo
                (&DAT_003157dc,4,*puVar8,uVar9 & 0xffff,
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_dm_write_lp_settings_handler.c"
                 ,0x2be);
      *(undefined1 *)(param_1 + 99) = 0xb;
      CsrBtCmRoleSwitchCfmSend((short)param_1[4],2,0xc,param_1[100],param_1[0x65],2,0);
      CsrBtCmDmLocalQueueHandler();
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                            "csrBtCmWriteLpSettingsCompleteCmSwitchRolePlayerHandler",0x2c7);
      }
    }
    else {
      *(undefined1 *)(param_1 + 99) = 0xb;
      cVar4 = *(char *)(puVar8 + 2);
      if (cVar4 == '\0') {
        if (local_28 == 0) {
          cVar4 = '\x04';
        }
        else {
          cVar4 = '\x02';
        }
      }
      CsrBtCmRoleSwitchCfmSend((short)param_1[4],cVar4,0xc,param_1[100],param_1[0x65],2,0);
      CsrBtCmDmLocalQueueHandler();
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                            "csrBtCmWriteLpSettingsCompleteCmSwitchRolePlayerHandler",0x2ed);
      }
    }
    BtCmServiceManagerLocalQueueHandler(param_1);
    CsrBtCmDmAclRoleVarsClear(puVar1);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
