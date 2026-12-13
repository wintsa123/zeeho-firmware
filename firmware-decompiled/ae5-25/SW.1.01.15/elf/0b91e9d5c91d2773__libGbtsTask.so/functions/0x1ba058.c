// 功能：功能未能确认；可见对 CsrBtCmBnepDisconnectRes_struct、CsrBtCmPutMessageDownstream 的调用。
// 名称：CsrBtBslXStateBslDisconnectResHandler
// 地址：0x1ba058
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBslXStateBslDisconnectResHandler(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrBtCmBnepDisconnectRes_struct(0,*(undefined2 *)(*(int *)(param_1 + 0xb8) + 2));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
