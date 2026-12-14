// 功能：实现 CsrBtAvrcpCtCompletePendingMsg：处理相关业务逻辑；调用 CsrPmemFree、CsrBtAvrcpMessagePut、CsrCmnListElementRemove、CsrBtAvrcpCtMatchNotificationLabel、CsrBtAvrcpCtRegisterNotificationCmdSend，操作全局量 LAB_00171f6a，根据条件分支处理，包含循环遍历。
// 名称：CsrBtAvrcpCtCompletePendingMsg
// 地址：0x171fb0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtCompletePendingMsg(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar7 = __stack_chk_guard;
  iVar6 = *(int *)(param_1 + 0x1c);
  iVar8 = *(int *)(iVar6 + 0xe4);
  if (*(short *)(param_1 + 0x18) == -1) {
    CsrPmemFree(*(undefined4 *)(param_1 + 0x10));
  }
  else {
    CsrBtAvrcpMessagePut(*(short *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  CsrCmnListElementRemove(*(int *)(param_1 + 0x1c) + 0xb8,param_1);
  iVar2 = __stack_chk_guard;
  if (iVar8 == 0) {
    if (iVar7 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar7 == __stack_chk_guard) {
    iVar7 = *(int *)(iVar8 + 0x10);
    do {
      bVar5 = *(byte *)(iVar8 + 0x14);
      do {
        if (0xc < bVar5) {
          *(undefined2 *)(iVar7 + 0xc) = 0x8000;
          *(undefined2 *)(iVar7 + 0xe) = 0x11;
          CsrBtAvrcpCtCompletePendingMsg(iVar8);
          goto LAB_00171f6a;
        }
        bVar4 = bVar5 + 1;
        *(byte *)(iVar8 + 0x14) = bVar4;
        uVar1 = (uint)bVar5;
        bVar5 = bVar4;
      } while (-1 < (int)(((*(uint *)(iVar6 + 0x6c) & *(uint *)(iVar6 + 0x70)) >> uVar1) << 0x1f));
      iVar3 = CsrBtAvrcpCtMatchNotificationLabel(iVar6,bVar4,0xff);
    } while (iVar3 == 0);
    iVar7 = CsrBtAvrcpCtRegisterNotificationCmdSend
                      (iVar6,iVar8,*(undefined1 *)(iVar8 + 0x14),*(undefined4 *)(iVar7 + 8));
    if (iVar7 == 0) {
      *(int *)(iVar6 + 0xe4) = iVar8;
      *(char *)(iVar8 + 0x14) = *(char *)(iVar8 + 0x14) + -1;
    }
    else {
LAB_00171f6a:
      *(undefined4 *)(iVar6 + 0xe4) = 0;
    }
    if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
