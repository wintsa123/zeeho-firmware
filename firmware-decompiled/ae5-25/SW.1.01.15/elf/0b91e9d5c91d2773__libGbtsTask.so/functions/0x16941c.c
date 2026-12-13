// 功能：功能未能确认；可见对 CsrBtCmL2caDataRes_struct、CsrBtCmPutMessageDownstream 的调用。
// 名称：CsrBtAvCmL2caDataIndHandlerCleanup
// 地址：0x16941c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvCmL2caDataIndHandlerCleanup(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0x774);
  CsrBtCmL2caDataRes_struct(*(undefined4 *)(iVar2 + 4));
  CsrBtCmPutMessageDownstream();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(*(undefined4 *)(iVar2 + 0xc));
  return;
}
