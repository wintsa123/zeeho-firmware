// 功能：实现 CsrBtAvrcpCtChangePathReqHandler：处理相关业务逻辑；调用 CsrBtAvrcpCtChangePathCfmBuild、CsrCmnListSearchOffsetUint8、CsrBtAvrcpCtUtilCheckRemoteRdy、CsrBtAvrcpCtUtilMsgQueueAdd、CsrBtCopyBackwards，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtChangePathReqHandler
// 地址：0x16f610
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtChangePathReqHandler(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;
  int iVar7;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;

  iVar7 = *(int *)(param_1 + 0xc);
  local_24 = __stack_chk_guard;
  iVar2 = CsrBtAvrcpCtChangePathCfmBuild(*(undefined1 *)(iVar7 + 4));
  uVar3 = CsrCmnListSearchOffsetUint8(param_1 + 0x4c,0x10,*(undefined1 *)(iVar7 + 4));
  iVar4 = CsrBtAvrcpCtUtilCheckRemoteRdy(uVar3,0x104,0);
  if (iVar4 == 0x8000) {
    iVar4 = CsrBtAvrcpCtUtilMsgQueueAdd(uVar3,iVar2,*(undefined2 *)(iVar7 + 2),0x1b);
    if (*(char *)(iVar7 + 8) == '\0') {
      uVar6 = 0;
      local_2c = 0;
      local_28 = 0;
    }
    else {
      CsrBtCopyBackwards(&local_2c,iVar7 + 9,8);
      uVar6 = *(undefined1 *)(iVar7 + 8);
    }
    iVar5 = CsrBtAvrcpCtChangePathCmdSend(uVar3,iVar4,*(undefined2 *)(iVar7 + 6),uVar6,iVar7 + 9);
    if (iVar5 == 0) {
      *(undefined2 *)(iVar2 + 8) = 0x800e;
      *(undefined2 *)(iVar2 + 10) = 0x11;
      CsrBtAvrcpCtCompletePendingMsg(iVar4);
    }
    *(undefined2 *)(iVar4 + 0x28) = *(undefined2 *)(iVar7 + 6);
  }
  else {
    *(short *)(iVar2 + 8) = (short)iVar4;
    uVar1 = *(undefined2 *)(iVar7 + 2);
    *(undefined2 *)(iVar2 + 10) = 0x11;
    CsrBtAvrcpMessagePut(uVar1,iVar2);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
