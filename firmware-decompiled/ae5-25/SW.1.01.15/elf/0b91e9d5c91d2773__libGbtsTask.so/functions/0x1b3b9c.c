// 功能：调用 CsrBtCmDmModeChangeReqMsgSend 发送请求消息。
// 名称：CsrBtCmRfcReleaseReqHandler
// 地址：0x1b3b9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRfcReleaseReqHandler(int *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined4 uVar7;

  iVar3 = __stack_chk_guard;
  iVar5 = *param_1;
  iVar4 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromBtConnId,iVar5 + 4);
  if (iVar4 == 0) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",0x3185e4,
                          0xbd);
    }
  }
  else {
    puVar6 = *(undefined2 **)(iVar4 + 0xc);
    if (*(int *)(puVar6 + 0x12) == 0xc) {
      *(undefined4 *)(puVar6 + 0x12) = 8;
      param_1[0x174] = iVar4;
      CsrBtCmDmModeChangeReqMsgSend
                (0,*(undefined1 *)(iVar4 + 8),0,*(undefined4 *)(puVar6 + 8),
                 *(undefined4 *)(puVar6 + 10));
      if (iVar3 == __stack_chk_guard) {
        return;
      }
      goto LAB_001b3c8e;
    }
    uVar7 = *(undefined4 *)(iVar5 + 4);
    uVar1 = *(undefined2 *)(iVar5 + 8);
    uVar2 = *puVar6;
    puVar6 = (undefined2 *)CsrPmemAlloc(0x10);
    puVar6[7] = uVar1;
    *puVar6 = 0x8004;
    puVar6[6] = 0xc;
    *(undefined4 *)(puVar6 + 2) = uVar7;
    puVar6[5] = 4;
    *(undefined1 *)(puVar6 + 4) = 1;
    *(undefined1 *)((int)puVar6 + 9) = 1;
    CsrSchedMessagePut(uVar2,0x104,puVar6);
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",0x3185e4,
                          0xb7);
    }
  }
  if (iVar3 == __stack_chk_guard) {
    BtCmServiceManagerLocalQueueHandler(param_1);
    return;
  }
LAB_001b3c8e:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
