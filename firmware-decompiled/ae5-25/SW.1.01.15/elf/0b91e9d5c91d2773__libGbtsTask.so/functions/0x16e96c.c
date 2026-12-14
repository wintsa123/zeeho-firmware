// 功能：实现 CsrBtAvrcpCtPassThroughReqHandler：处理相关业务逻辑；调用 CsrBtAvrcpCtPassThroughCfmBuild、CsrCmnListSearchOffsetUint8、CsrBtAvrcpCtUtilCheckRemoteRdy、CsrBtAvrcpCtUtilMsgQueueAdd、CsrBtAvrcpCtGroupNavigationCmdSend，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtPassThroughReqHandler
// 地址：0x16e96c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtPassThroughReqHandler(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  int iVar8;

  iVar2 = __stack_chk_guard;
  iVar8 = *(int *)(param_1 + 0xc);
  iVar3 = CsrBtAvrcpCtPassThroughCfmBuild
                    (*(undefined1 *)(iVar8 + 4),*(undefined1 *)(iVar8 + 5),
                     *(undefined1 *)(iVar8 + 6));
  uVar4 = CsrCmnListSearchOffsetUint8(param_1 + 0x4c,0x10,*(undefined1 *)(iVar8 + 4));
  iVar5 = CsrBtAvrcpCtUtilCheckRemoteRdy(uVar4,0x100,1);
  iVar6 = __stack_chk_guard;
  if (iVar5 == 0x8000) {
    iVar6 = CsrBtAvrcpCtUtilMsgQueueAdd(uVar4,iVar3,*(undefined2 *)(iVar8 + 2),0x17);
    cVar7 = *(char *)(iVar8 + 6);
    if (cVar7 == '\x02') {
      cVar7 = '\0';
      *(undefined1 *)(iVar6 + 0x14) = 1;
    }
    cVar1 = *(char *)(iVar8 + 5);
    if ((byte)(cVar1 + 2U) < 2) {
      iVar5 = CsrBtAvrcpCtGroupNavigationCmdSend(uVar4,iVar6,cVar1 != -2,cVar7);
    }
    else {
      iVar5 = CsrBtAvrcpCtPassThroughCmdSend(uVar4,iVar6,cVar1,*(undefined1 *)(iVar8 + 6));
    }
    iVar8 = __stack_chk_guard;
    if (iVar5 == 0) {
      *(undefined2 *)(iVar3 + 6) = 0x800e;
      *(undefined2 *)(iVar3 + 8) = 0x11;
      if (iVar2 == iVar8) {
        CsrBtAvrcpCtCompletePendingMsg(iVar6);
        return;
      }
    }
    else if (iVar2 == __stack_chk_guard) {
      return;
    }
  }
  else {
    *(short *)(iVar3 + 6) = (short)iVar5;
    *(undefined2 *)(iVar3 + 8) = 0x11;
    if (iVar2 == iVar6) {
      CsrBtAvrcpMessagePut(*(undefined2 *)(iVar8 + 2),iVar3);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
