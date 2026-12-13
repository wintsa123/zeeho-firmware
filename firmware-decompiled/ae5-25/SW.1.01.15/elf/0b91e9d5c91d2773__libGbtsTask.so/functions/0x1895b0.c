// 功能：功能未能确认；可见对 CsrSchedTimerCancel、CsrBtScCancelAcceptBondIndHandler 的调用。
// 名称：CsrBtScCancelAcceptBondReqHandler
// 地址：0x1895b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScCancelAcceptBondReqHandler(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x1a0) != 0) {
    CsrSchedTimerCancel(*(int *)(param_1 + 0x1a0),0);
    *(undefined4 *)(param_1 + 0x1a0) = 0;
  }
  if (*(char *)(param_1 + 0x1a4) == '\0') {
    CsrBtScCancelAcceptBondIndHandler(param_1);
  }
  else {
    CsrBtCml2caCancelConnectAcceptReq_struct
              (CSR_BT_SC_IFACEQUEUE,*(undefined2 *)(param_1 + 0x1a6),0);
    CsrBtCmPutMessageDownstream();
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
