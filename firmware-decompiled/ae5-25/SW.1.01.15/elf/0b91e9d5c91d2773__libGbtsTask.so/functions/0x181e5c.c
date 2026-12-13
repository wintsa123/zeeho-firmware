// 功能：功能未能确认；可见对 CsrBtCmCancelAcceptConnectReq_struct、CsrBtCmPutMessageDownstream 的调用。
// 名称：CsrBtSppActivateStateSppDeactivateReqHandler
// 地址：0x181e5c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppActivateStateSppDeactivateReqHandler(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  CsrBtCmCancelAcceptConnectReq_struct
            (*(undefined2 *)(param_1 + 4),*(undefined1 *)(param_1 + 0x2e),0);
  CsrBtCmPutMessageDownstream();
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 6) = 4;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
