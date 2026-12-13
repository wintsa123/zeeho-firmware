// 功能：调用 CsrBtCmRfcModeChangeIndMsgSend 发送指示消息。
// 名称：CsrBtCmConnectAcceptCfmMsgSend
// 地址：0x1b0d9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmConnectAcceptCfmMsgSend(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined2 *puVar10;
  int iVar11;
  int local_30;
  int local_2c;

  puVar10 = *(undefined2 **)(param_2 + 0xc);
  uVar2 = *puVar10;
  uVar5 = puVar10[0x73];
  uVar8 = *(undefined4 *)(puVar10 + 4);
  local_2c = __stack_chk_guard;
  uVar1 = *(undefined1 *)(puVar10 + 6);
  uVar3 = puVar10[0xc];
  uVar4 = *(undefined1 *)(puVar10 + 10);
  uVar9 = *(undefined4 *)(puVar10 + 8);
  uVar6 = puVar10[0xb];
  puVar7 = (undefined2 *)CsrPmemAlloc(0x1c);
  *(undefined4 *)(puVar7 + 2) = uVar9;
  *(undefined1 *)(puVar7 + 4) = uVar4;
  *(undefined1 *)(puVar7 + 8) = uVar1;
  *(undefined4 *)(puVar7 + 6) = uVar8;
  puVar7[5] = uVar6;
  puVar7[9] = uVar3;
  puVar7[0xc] = uVar5;
  puVar7[10] = (short)param_3;
  puVar7[0xb] = (short)param_4;
  *puVar7 = 0x8002;
  CsrSchedMessagePut(uVar2,0x104,puVar7);
  if (param_3 == 0 && param_4 == 0xc) {
    *(undefined4 *)(puVar10 + 0x12) = 0xc;
    returnAclConnectionElement
              (param_1,*(undefined4 *)(puVar10 + 8),*(undefined4 *)(puVar10 + 10),&local_30);
    if (local_30 != 0) {
      uVar8 = *(undefined4 *)(local_30 + 0x16);
      *(undefined4 *)(puVar10 + 0x6a) = *(undefined4 *)(local_30 + 0x12);
      *(undefined4 *)(puVar10 + 0x6c) = uVar8;
      uVar8 = *(undefined4 *)(local_30 + 0x20);
      *(undefined4 *)(puVar10 + 0x6e) = *(undefined4 *)(local_30 + 0x1c);
      *(undefined4 *)(puVar10 + 0x70) = uVar8;
      if (*(char *)(puVar10 + 0x14) != *(char *)(local_30 + 0x77)) {
        *(char *)(puVar10 + 0x14) = *(char *)(local_30 + 0x77);
        CsrBtCmRfcModeChangeIndMsgSend
                  (puVar10,*(undefined2 *)(local_30 + 0x66),*(undefined1 *)(local_30 + 0x77),0,0xc);
      }
    }
    cmDmAclKickRoleSwitch(param_1);
    iVar11 = *(int *)(puVar10 + 0x54);
    if (iVar11 != 0) {
      CsrBtCmControlIndMsgSend(puVar10,*(undefined1 *)(iVar11 + 6),*(undefined1 *)(iVar11 + 7));
      CsrPmemFree(iVar11);
      *(undefined4 *)(puVar10 + 0x54) = 0;
    }
    if (*(int *)(puVar10 + (uint)(ushort)puVar10[0x1d] * 2 + 0x22) != 0) {
      CsrBtCmRfcRestoreDataInReceiveBuffer(puVar10);
    }
    iVar11 = ap_is_log_enable();
  }
  else {
    iVar11 = CsrBtCmIncomingSecRegisterDeregisterRequired(param_1,*(undefined1 *)(puVar10 + 6));
    if (iVar11 != 0) {
      CsrBtScDeregisterReqSend(3,*(undefined1 *)(puVar10 + 6));
    }
    CsrBtCmDmSyncClearPcmSlotFromTable(param_1,puVar10 + 0x56);
    cleanUpConnectionTable(param_2 + 0xc);
    iVar11 = ap_is_log_enable();
  }
  if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
    __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                        "CsrBtCmConnectAcceptCfmMsgSend",0x81);
  }
  BtCmServiceManagerLocalQueueHandler(param_1);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
