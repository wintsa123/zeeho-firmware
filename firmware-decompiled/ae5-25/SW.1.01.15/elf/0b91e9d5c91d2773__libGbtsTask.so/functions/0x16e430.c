// 功能：实现 CsrBtAvrcpCtPasValIdReqHandler：处理相关业务逻辑；调用 CsrBtAvrcpCtPasValIdCfmBuild、CsrCmnListSearchOffsetUint8、CsrBtAvrcpCtUtilCheckRemoteRdy、CsrBtAvrcpCtUtilMsgQueueAdd、CsrBtAvrcpCtPasListValCmdSend，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtPasValIdReqHandler
// 地址：0x16e430
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtPasValIdReqHandler(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;

  iVar1 = __stack_chk_guard;
  iVar7 = *(int *)(param_1 + 0xc);
  iVar3 = CsrBtAvrcpCtPasValIdCfmBuild(*(undefined1 *)(iVar7 + 4),*(undefined1 *)(iVar7 + 5));
  uVar4 = CsrCmnListSearchOffsetUint8(param_1 + 0x4c,0x10,*(undefined1 *)(iVar7 + 4));
  iVar5 = CsrBtAvrcpCtUtilCheckRemoteRdy(uVar4,0x103,1);
  iVar2 = __stack_chk_guard;
  if (iVar5 == 0x8000) {
    uVar6 = CsrBtAvrcpCtUtilMsgQueueAdd(uVar4,iVar3,*(undefined2 *)(iVar7 + 2),0x17);
    iVar5 = CsrBtAvrcpCtPasListValCmdSend(uVar4,uVar6,*(undefined1 *)(iVar7 + 5));
    iVar2 = __stack_chk_guard;
    if (iVar5 == 0) {
      *(undefined2 *)(iVar3 + 0xc) = 0x800e;
      *(undefined2 *)(iVar3 + 0xe) = 0x11;
      if (iVar1 == iVar2) {
        CsrBtAvrcpCtCompletePendingMsg(uVar6);
        return;
      }
    }
    else if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else {
    *(short *)(iVar3 + 0xc) = (short)iVar5;
    *(undefined2 *)(iVar3 + 0xe) = 0x11;
    if (iVar1 == iVar2) {
      CsrBtAvrcpMessagePut(*(undefined2 *)(iVar7 + 2),iVar3);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
