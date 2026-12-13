// 功能：功能未能确认；可见对 CsrPmemFree、CsrBtCmDataRes_struct 的调用。
// 名称：CsrBtSppNotConnectedCmDataIndHandler
// 地址：0x1826cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppNotConnectedCmDataIndHandler(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0x4c);
  CsrPmemFree(*(undefined4 *)(iVar2 + 0xc));
  CsrBtCmDataRes_struct(*(undefined4 *)(iVar2 + 4));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
