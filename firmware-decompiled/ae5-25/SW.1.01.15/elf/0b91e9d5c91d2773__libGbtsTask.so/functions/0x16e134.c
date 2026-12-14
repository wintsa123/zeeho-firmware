// 功能：实现 CsrBtAvrcpCtInformDispCharsetReqHandler：处理相关业务逻辑；调用 CsrBtAvrcpCtInformDispCharsetCfmBuild、CsrCmnListSearchOffsetUint8、CsrBtAvrcpCtUtilCheckRemoteRdy、CsrPmemAlloc、CsrBtAvrcpCtUtilMsgQueueAdd，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtInformDispCharsetReqHandler
// 地址：0x16e134
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtInformDispCharsetReqHandler(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  int iVar7;

  iVar1 = __stack_chk_guard;
  iVar7 = *(int *)(param_1 + 0xc);
  iVar2 = CsrBtAvrcpCtInformDispCharsetCfmBuild(*(undefined1 *)(iVar7 + 4));
  uVar3 = CsrCmnListSearchOffsetUint8(param_1 + 0x4c,0x10,*(undefined1 *)(iVar7 + 4));
  iVar4 = CsrBtAvrcpCtUtilCheckRemoteRdy(uVar3,0x103,1);
  if (*(int *)(iVar7 + 8) == 0) {
    puVar6 = (undefined2 *)CsrPmemAlloc(2);
    *(undefined2 **)(iVar7 + 8) = puVar6;
    *puVar6 = 0x6a;
  }
  if (*(char *)(iVar7 + 5) == '\0') {
    *(undefined1 *)(iVar7 + 5) = 1;
  }
  if (iVar4 == 0x8000) {
    uVar5 = CsrBtAvrcpCtUtilMsgQueueAdd(uVar3,iVar2,*(undefined2 *)(iVar7 + 2),0x17);
    iVar4 = CsrBtAvrcpCtInformDispCharsetCmdSend
                      (uVar3,uVar5,*(undefined1 *)(iVar7 + 5),*(undefined4 *)(iVar7 + 8));
    if (iVar4 == 0) {
      *(undefined2 *)(iVar2 + 4) = 0x800e;
      *(undefined2 *)(iVar2 + 6) = 0x11;
      CsrBtAvrcpCtCompletePendingMsg(uVar5);
    }
  }
  else {
    *(short *)(iVar2 + 4) = (short)iVar4;
    *(undefined2 *)(iVar2 + 6) = 0x11;
    CsrBtAvrcpMessagePut(*(undefined2 *)(iVar7 + 2),iVar2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(*(undefined4 *)(iVar7 + 8));
  return;
}
