// 功能：实现 CsrBtAvrcpCtNotiRegisterReqHandler：初始化、分配或创建对象并建立所需关联；调用 CsrBtAvrcpCtNotiRegisterCfmBuild、CsrCmnListSearchOffsetUint8、CsrBtAvrcpCtUtilCheckRemoteRdy、CsrBtAvrcpCtUtilMsgQueueAdd、CsrBtAvrcpCtGetCapabilitiesCmdSend，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtNotiRegisterReqHandler
// 地址：0x16e23c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtNotiRegisterReqHandler(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;

  iVar1 = __stack_chk_guard;
  iVar8 = *(int *)(param_1 + 0xc);
  iVar3 = CsrBtAvrcpCtNotiRegisterCfmBuild
                    (*(undefined1 *)(iVar8 + 4),*(undefined4 *)(iVar8 + 0xc),
                     *(undefined4 *)(iVar8 + 8));
  iVar4 = CsrCmnListSearchOffsetUint8(param_1 + 0x4c,0x10,*(undefined1 *)(iVar8 + 4));
  iVar5 = CsrBtAvrcpCtUtilCheckRemoteRdy(iVar4,0x103,1);
  iVar2 = __stack_chk_guard;
  if (iVar5 == 0x8000) {
    uVar6 = CsrBtAvrcpCtUtilMsgQueueAdd(iVar4,iVar3,*(undefined2 *)(iVar8 + 2),0x17);
    uVar7 = *(undefined4 *)(iVar8 + 0xc);
    uVar9 = *(undefined4 *)(iVar8 + 0x10);
    *(undefined4 *)(iVar4 + 0x70) = *(undefined4 *)(iVar8 + 8);
    *(undefined4 *)(iVar4 + 0x74) = uVar7;
    *(undefined4 *)(iVar4 + 0x78) = uVar9;
    iVar4 = CsrBtAvrcpCtGetCapabilitiesCmdSend(iVar4,uVar6,3);
    iVar2 = __stack_chk_guard;
    if (iVar4 == 0) {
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
      CsrBtAvrcpMessagePut(*(undefined2 *)(iVar8 + 2),iVar3);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
