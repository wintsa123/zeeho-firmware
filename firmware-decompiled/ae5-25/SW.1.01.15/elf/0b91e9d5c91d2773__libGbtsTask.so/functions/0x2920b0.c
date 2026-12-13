// 功能：功能未能确认；可见对 close、CsrPmemFree 的调用。
// 名称：CsrFileClose
// 地址：0x2920b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrFileClose(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = close(*param_1);
  CsrPmemFree(param_1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2 != 0);
  }
  return;
}
