// 功能：实现 CsrBtCmDisconnectIndMsgCleanupSend：清理、释放相关资源或注销对象；调用 CsrPmemAlloc、CsrSchedMessagePut、CsrBtCmIncomingSecRegisterDeregisterRequired、CsrBtScDeregisterReqSend、dm_sm_unregister_outgoing_req，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDisconnectIndMsgCleanupSend
// 地址：0x1b3ab8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDisconnectIndMsgCleanupSend
               (undefined4 param_1,int param_2,undefined2 param_3,undefined2 param_4,char param_5,
               undefined1 param_6)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 *puVar7;

  iVar3 = __stack_chk_guard;
  puVar7 = *(undefined2 **)(param_2 + 0xc);
  uVar6 = *(undefined4 *)(puVar7 + 4);
  uVar1 = *puVar7;
  uVar2 = puVar7[0x73];
  puVar4 = (undefined2 *)CsrPmemAlloc(0x10);
  puVar4[7] = uVar2;
  puVar4[5] = param_3;
  *(undefined4 *)(puVar4 + 2) = uVar6;
  puVar4[6] = param_4;
  *(char *)(puVar4 + 4) = param_5;
  *(undefined1 *)((int)puVar4 + 9) = param_6;
  *puVar4 = 0x8004;
  CsrSchedMessagePut(uVar1,0x104,puVar4);
  if (param_5 == '\0') {
    if (*(int *)(puVar7 + 0x12) - 9U < 2) {
      *(undefined4 *)(puVar7 + 0x12) = 0xc;
    }
    if (iVar3 == __stack_chk_guard) {
      return;
    }
  }
  else {
    if (*(char *)((int)puVar7 + 0xd) == -1) {
      iVar5 = CsrBtCmIncomingSecRegisterDeregisterRequired(param_1,*(undefined1 *)(puVar7 + 6));
      if (iVar5 != 0) {
        CsrBtScDeregisterReqSend(3,*(undefined1 *)(puVar7 + 6));
      }
    }
    else {
      dm_sm_unregister_outgoing_req
                (CSR_BT_CM_IFACEQUEUE,0,puVar7 + 8,3,*(undefined1 *)(puVar7 + 6),0);
    }
    if (iVar3 == __stack_chk_guard) {
      cleanUpConnectionTable(param_2 + 0xc);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
