// 功能：功能未能确认；可见对 CsrBtCml2caCancelConnectAcceptReq_struct、CsrBtCmPutMessageDownstream 的调用。
// 名称：CsrBtAcceptBondPeriodTimeout
// 地址：0x1890f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAcceptBondPeriodTimeout(undefined4 param_1,int param_2)

{
  int iVar1;

  *(undefined2 *)(param_2 + 0x1aa) = 8;
  *(undefined4 *)(param_2 + 0x1a0) = 0;
  iVar1 = __stack_chk_guard;
  CsrBtCml2caCancelConnectAcceptReq_struct(CSR_BT_SC_IFACEQUEUE,*(undefined2 *)(param_2 + 0x1a6),0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
