// 功能：功能未能确认；可见对 CsrBtMapSendingControlSignal、CsrBtCmControlReq_struct 的调用。
// 名称：CsrBtSppConnectedStateSppControlReqHandler
// 地址：0x181740
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppConnectedStateSppControlReqHandler(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 0x4c);
  uVar3 = CsrBtMapSendingControlSignal(*(undefined1 *)(iVar4 + 3),*(undefined1 *)(param_1 + 0x20));
  CsrBtCmControlReq_struct(*(undefined4 *)(param_1 + 0x28),uVar3,*(undefined1 *)(iVar4 + 4));
  CsrBtCmPutMessageDownstream();
  iVar2 = __stack_chk_guard;
  *(char *)(param_1 + 0xaf) = (char)uVar3;
  *(undefined1 *)(param_1 + 0xb0) = *(undefined1 *)(iVar4 + 4);
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
