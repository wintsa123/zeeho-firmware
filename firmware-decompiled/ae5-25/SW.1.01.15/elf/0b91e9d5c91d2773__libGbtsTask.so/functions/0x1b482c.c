// 功能：调用 CsrBtCmDmScoRenegotiateCfmMsgSend 发送确认消息。
// 名称：CsrBtCmDmScoRenegotiateReqHandler
// 地址：0x1b482c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmScoRenegotiateReqHandler(int *param_1)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;

  iVar3 = __stack_chk_guard;
  iVar6 = *param_1;
  iVar4 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromBtConnId,iVar6 + 4);
  if (iVar4 == 0) {
    uVar1 = *(undefined2 *)(iVar6 + 2);
    puVar5 = (undefined2 *)CsrPmemAlloc(0x10);
    *(undefined4 *)(puVar5 + 2) = 0;
    puVar5[4] = 0;
    *puVar5 = 0x8708;
    puVar5[5] = 4;
    puVar5[6] = 0xc;
    CsrSchedMessagePut(uVar1,0x104,puVar5);
  }
  else {
    uVar2 = *(ushort *)(*(int *)(iVar4 + 0xc) + 0xae);
    if (uVar2 < 0xfffe) {
      if (iVar3 == __stack_chk_guard) {
        dm_sync_renegotiate_req
                  (uVar2,*(undefined2 *)(iVar6 + 10),*(undefined1 *)(iVar6 + 0xc),
                   *(undefined2 *)(iVar6 + 8));
        return;
      }
      goto LAB_001b48c4;
    }
    CsrBtCmDmScoRenegotiateCfmMsgSend(*(int *)(iVar4 + 0xc),1,0xc);
  }
  if (iVar3 == __stack_chk_guard) {
    CsrBtCmDmLocalQueueHandler();
    return;
  }
LAB_001b48c4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
