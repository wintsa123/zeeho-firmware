// 功能：实现 CsrBtAvrcpCtPasCurrentReqHandler：处理相关业务逻辑；调用 CsrBtAvrcpCtPasCurrentCfmBuild、CsrCmnListSearchOffsetUint8、CsrBtAvrcpCtUtilCheckRemoteRdy、CsrBtAvrcpCtUtilMsgQueueAdd、CsrBtAvrcpCtPasGetCurrentValCmdSend，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtPasCurrentReqHandler
// 地址：0x16e7a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtPasCurrentReqHandler(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;

  iVar1 = __stack_chk_guard;
  iVar6 = *(int *)(param_1 + 0xc);
  iVar2 = CsrBtAvrcpCtPasCurrentCfmBuild(*(undefined1 *)(iVar6 + 4));
  uVar3 = CsrCmnListSearchOffsetUint8(param_1 + 0x4c,0x10,*(undefined1 *)(iVar6 + 4));
  iVar4 = CsrBtAvrcpCtUtilCheckRemoteRdy(uVar3,0x103,1);
  if (iVar4 == 0x8000) {
    uVar5 = CsrBtAvrcpCtUtilMsgQueueAdd(uVar3,iVar2,*(undefined2 *)(iVar6 + 2),0x17);
    iVar4 = CsrBtAvrcpCtPasGetCurrentValCmdSend
                      (uVar3,uVar5,*(undefined1 *)(iVar6 + 5),*(undefined4 *)(iVar6 + 8));
    if (iVar4 == 0) {
      *(undefined2 *)(iVar2 + 8) = 0x800e;
      *(undefined2 *)(iVar2 + 10) = 0x11;
      CsrBtAvrcpCtCompletePendingMsg(uVar5);
    }
  }
  else {
    *(short *)(iVar2 + 8) = (short)iVar4;
    *(undefined2 *)(iVar2 + 10) = 0x11;
    CsrBtAvrcpMessagePut(*(undefined2 *)(iVar6 + 2),iVar2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(*(undefined4 *)(iVar6 + 8));
  return;
}
