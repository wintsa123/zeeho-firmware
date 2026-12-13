// 功能：调用 CsrBtCmRfcModeChangeIndMsgSend 发送指示消息。
// 名称：CsrBtCmConnectCfmMsgSend
// 地址：0x1b1514
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmConnectCfmMsgSend(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  int local_28;
  int local_24;

  local_24 = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,0x318234,param_3,param_2);
  }
  if ((*(int *)(param_1 + 0x5d0) == 0) ||
     (puVar2 = *(undefined2 **)(*(int *)(param_1 + 0x5d0) + 0xc), puVar2 == (undefined2 *)0x0)) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,&DAT_002fd634,0x318270,"CsrBtCmConnectCfmMsgSend");
    }
  }
  else {
    puVar3 = (undefined4 *)(puVar2 + 8);
    CsrBtCmDmUpdateAndClearCachedParamReqSend(*puVar3,*(undefined4 *)(puVar2 + 10));
    FUN_001b12ec(*puVar2,*puVar3,*(undefined4 *)(puVar2 + 10),*(undefined4 *)(puVar2 + 4),
                 puVar2[0xc],*(undefined1 *)((int)puVar2 + 0x2b),*(undefined4 *)(puVar2 + 0x16),
                 *(undefined4 *)(puVar2 + 0x18),(short)*(undefined4 *)(puVar2 + 0x1a),param_2,
                 param_3,puVar2[0x73]);
    if (param_3 == 0xc && param_2 == 0) {
      returnAclConnectionElement(param_1,*puVar3,*(undefined4 *)(puVar2 + 10),&local_28);
      *(undefined4 *)(puVar2 + 0x12) = 0xc;
      if ((local_28 != 0) && (*(char *)(puVar2 + 0x14) != *(char *)(local_28 + 0x77))) {
        *(char *)(puVar2 + 0x14) = *(char *)(local_28 + 0x77);
        CsrBtCmRfcModeChangeIndMsgSend
                  (puVar2,*(undefined2 *)(local_28 + 0x66),*(undefined1 *)(local_28 + 0x77),0,0xc);
      }
      iVar1 = *(int *)(puVar2 + 0x54);
      if (iVar1 != 0) {
        CsrBtCmControlIndMsgSend(puVar2,*(undefined1 *)(iVar1 + 6),*(undefined1 *)(iVar1 + 7));
        CsrPmemFree(iVar1);
        *(undefined4 *)(puVar2 + 0x54) = 0;
      }
      if (*(int *)(puVar2 + (uint)(ushort)puVar2[0x1d] * 2 + 0x22) != 0) {
        CsrBtCmRfcRestoreDataInReceiveBuffer(puVar2);
      }
      cmDmAclKickRoleSwitch(param_1);
    }
    else {
      dm_sm_unregister_outgoing_req(CSR_BT_CM_IFACEQUEUE,0,puVar3,3,*(undefined1 *)(puVar2 + 6),0);
      CsrBtCmDmSyncClearPcmSlotFromTable(param_1,puVar2 + 0x56);
      cleanUpConnectionTable(*(int *)(param_1 + 0x5d0) + 0xc);
    }
  }
  *(undefined1 *)(param_1 + 0x5c9) = 0;
  CsrBtCmDmSmClearRebondData(param_1);
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                        "CsrBtCmConnectCfmMsgSend",0x15f);
  }
  BtCmServiceManagerLocalQueueHandler(param_1);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
