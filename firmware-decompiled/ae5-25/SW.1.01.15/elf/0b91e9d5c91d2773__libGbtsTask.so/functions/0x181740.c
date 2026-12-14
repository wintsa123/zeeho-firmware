// 功能：实现 CsrBtSppConnectedStateSppControlReqHandler：处理相关业务逻辑；调用 CsrBtMapSendingControlSignal、CsrBtCmControlReq_struct、CsrBtCmPutMessageDownstream、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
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
