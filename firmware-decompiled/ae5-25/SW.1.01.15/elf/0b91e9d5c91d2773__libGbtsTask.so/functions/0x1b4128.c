// 功能：调用 CsrBtCmDmScoConnectCfmMsgSend 发送确认消息。
// 名称：CsrBtCmDmSyncConnectRfcCfmHandler
// 地址：0x1b4128
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmSyncConnectRfcCfmHandler(undefined2 *param_1,int *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 auStack_38 [20];
  int local_24;

  iVar8 = *param_2;
  local_24 = __stack_chk_guard;
  if (*(char *)(iVar8 + 8) == '\0') {
    CsrBtCmScoGetCurrentNegotiateParms(*(undefined4 *)(param_1 + 0x62),auStack_38);
    CsrBtCmScoSetEScoParms(param_1 + 0x56,auStack_38,*(undefined2 *)(iVar8 + 6));
    CsrBtCmScoFreePacketTypeArray(param_1 + 0x62);
    uVar7 = (uint)*(byte *)(param_1 + 0x60);
    uVar2 = *(undefined2 *)(iVar8 + 6);
    uVar4 = uVar7 - 1;
    param_1[0x57] = uVar2;
    if (uVar4 < 4) {
      uVar7 = (int)param_2 + uVar7 * 2;
    }
    if (uVar4 < 4) {
      *(undefined2 *)(uVar7 + 0xc6) = uVar2;
    }
    CsrBtCmStoreDownstreamEScoParms
              (param_1 + 0x56,0,*(undefined1 *)(iVar8 + 0x14),*(undefined1 *)(iVar8 + 0x15),
               *(undefined1 *)(iVar8 + 0x16),*(undefined2 *)(iVar8 + 0x18),
               *(undefined2 *)(iVar8 + 0x1a),*(undefined1 *)(iVar8 + 0x1c),
               *(undefined1 *)(iVar8 + 8));
    uVar9 = 0;
    uVar6 = *(undefined1 *)(param_1 + 0x60);
    uVar5 = *(undefined4 *)(param_1 + 4);
    uVar2 = *param_1;
    uVar10 = 0xc;
  }
  else {
    iVar3 = CsrBtCmScoGetNextNegotiateParms(*(undefined4 *)(param_1 + 0x62),auStack_38);
    if (iVar3 == 0) {
      CsrBtCmScoFreePacketTypeArray(param_1 + 0x62);
      CsrBtCmDmSyncClearPcmSlotFromTable(param_2,param_1 + 0x56);
      uVar9 = *(undefined1 *)(iVar8 + 8);
      uVar5 = *(undefined4 *)(param_1 + 4);
    }
    else {
      bVar1 = *(byte *)(iVar8 + 8);
      if (((bVar1 - 4 & 0xfb) != 0 && ((bVar1 & 0xf7) != 2 && (bVar1 != 0x22 && bVar1 != 0x10))) ||
         ((bVar1 == 0x10 &&
          ((iVar3 = CsrBtCmScoCurrentNegotiateParmsIsSco(auStack_38), iVar3 != 0 ||
           (iVar3 = CsrBtCmScoSeekToNextScoOnlyNegotiateParms(*(undefined4 *)(param_1 + 0x62)),
           iVar3 != 0)))))) {
        *(undefined1 *)(param_2 + 99) = 0;
        iVar8 = *(int *)(param_1 + 10);
        param_2[0x30] = *(int *)(param_1 + 8);
        param_2[0x31] = iVar8;
        CsrBtCmRfcScoConnectReqHandler(param_2,param_2[0x30],param_2[0x31]);
        goto LAB_001b41e2;
      }
      CsrBtCmScoFreePacketTypeArray(param_1 + 0x62);
      CsrBtCmDmSyncClearPcmSlotFromTable(param_2,param_1 + 0x56);
      uVar5 = *(undefined4 *)(param_1 + 4);
      uVar9 = *(undefined1 *)(iVar8 + 8);
    }
    uVar6 = 0;
    uVar2 = *param_1;
    uVar10 = uVar6;
  }
  CsrBtCmDmScoConnectCfmMsgSend(uVar2,uVar5,iVar8,uVar6,uVar9,uVar10);
  *(undefined1 *)(param_2 + 0xb) = 0xff;
  CsrBtCmDmLocalQueueHandler();
LAB_001b41e2:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
