// 功能：功能未能确认；可见对 CsrBtCmCallbackDelete 的调用。
// 名称：CsrBtCmCallbackDeinit
// 地址：0x1972fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmCallbackDeinit(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0x5bc);
  while (iVar2 != 0) {
    CsrBtCmCallbackDelete(param_1);
    iVar2 = *(int *)(param_1 + 0x5bc);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
