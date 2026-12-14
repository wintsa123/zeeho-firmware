// 功能：实现 CsrBtAvrcpCtSubUnitInfoCmdReqHandler：处理相关业务逻辑；调用 CsrBtAvrcpCtSubUnitInfoCmdCfmBuild、CsrCmnListSearchOffsetUint8、CsrBtAvrcpCtUtilCheckRemoteRdy、CsrBtAvrcpCtUtilMsgQueueAdd、CsrBtAvrcpCtSubUnitInfoCmdSend，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtSubUnitInfoCmdReqHandler
// 地址：0x16fdfc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtSubUnitInfoCmdReqHandler(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;

  iVar1 = __stack_chk_guard;
  iVar6 = *(int *)(param_1 + 0xc);
  iVar2 = CsrBtAvrcpCtSubUnitInfoCmdCfmBuild(*(undefined1 *)(iVar6 + 4));
  uVar3 = CsrCmnListSearchOffsetUint8(param_1 + 0x4c,0x10,*(undefined1 *)(iVar6 + 4));
  iVar4 = CsrBtAvrcpCtUtilCheckRemoteRdy(uVar3,0x100,1);
  if (iVar4 == 0x8000) {
    uVar5 = CsrBtAvrcpCtUtilMsgQueueAdd(uVar3,iVar2,*(undefined2 *)(iVar6 + 2),0x17);
    iVar4 = CsrBtAvrcpCtSubUnitInfoCmdSend
                      (uVar3,uVar5,*(undefined2 *)(iVar6 + 6),*(undefined4 *)(iVar6 + 8));
    if (iVar4 == 0) {
      *(undefined2 *)(iVar2 + 4) = 0x800e;
      *(undefined2 *)(iVar2 + 6) = 0x11;
      CsrBtAvrcpCtCompletePendingMsg(uVar5);
    }
  }
  else {
    *(short *)(iVar2 + 4) = (short)iVar4;
    *(undefined2 *)(iVar2 + 6) = 0x11;
    CsrBtAvrcpMessagePut(*(undefined2 *)(iVar6 + 2),iVar2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(*(undefined4 *)(iVar6 + 8));
  return;
}
