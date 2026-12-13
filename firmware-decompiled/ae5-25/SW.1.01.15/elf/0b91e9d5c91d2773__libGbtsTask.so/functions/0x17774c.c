// 功能：功能未能确认；可见对 CsrBtCmDisconnectReq_struct、CsrBtCmPutMessageDownstream 的调用。
// 名称：CsrBtHfXStateCmConnectAcceptCfmHandler
// 地址：0x17774c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfXStateCmConnectAcceptCfmHandler(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(int *)(*(int *)(param_1 + 0x10) + 0x14) != 0xc0000) {
    return;
  }
  CsrBtCmDisconnectReq_struct(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc),0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
