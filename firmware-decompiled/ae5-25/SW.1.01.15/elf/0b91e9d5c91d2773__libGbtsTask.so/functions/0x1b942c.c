// 功能：功能未能确认；可见对 CsrBtCmReadLocalBdAddrReq_struct、CsrBtCmMsgTransport 的调用。
// 名称：CsrBtBslRegisterStateBslRegisterReqHandler
// 地址：0x1b942c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBslRegisterStateBslRegisterReqHandler(int param_1)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *(undefined2 *)(*(int *)(param_1 + 0xb8) + 4);
  *(undefined2 *)(param_1 + 0xd8) = *(undefined2 *)(*(int *)(param_1 + 0xb8) + 2);
  *(undefined2 *)(param_1 + 0xda) = uVar1;
  CsrBtCmReadLocalBdAddrReq_struct(CSR_BT_BSL_IFACEQUEUE);
  CsrBtCmMsgTransport();
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  StateChange(param_1,1);
  return;
}
