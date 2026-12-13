// 功能：功能未能确认；可见对 CsrBtCml2caModeChangeReq_struct、CsrBtCmPutMessageDownstream 的调用。
// 名称：CsrBtAvrcpLpTimeoutHandler
// 地址：0x16d89c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpLpTimeoutHandler(int param_1,int param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrBtCml2caModeChangeReq_struct(*(undefined4 *)(param_2 + 0x18),*(undefined1 *)(param_1 + 0x16),0)
  ;
  CsrBtCmPutMessageDownstream();
  CsrBtCml2caModeChangeReq_struct(*(undefined4 *)(param_2 + 0x3c),*(undefined1 *)(param_1 + 0x16),0)
  ;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
