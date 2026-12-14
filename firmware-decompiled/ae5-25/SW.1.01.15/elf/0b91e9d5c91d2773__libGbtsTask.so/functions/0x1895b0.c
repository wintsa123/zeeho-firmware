// 功能：实现 CsrBtScCancelAcceptBondReqHandler：处理相关业务逻辑；调用 CsrSchedTimerCancel、CsrBtScCancelAcceptBondIndHandler、CsrBtCml2caCancelConnectAcceptReq_struct、CsrBtCmPutMessageDownstream、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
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
