// 功能：功能未能确认；可见对 CsrMblkDestruct 的调用。
// 名称：CsrMblkDestroy
// 地址：0x2b4e50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMblkDestroy(int *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  while (param_1 != (int *)0x0) {
    param_1 = (int *)*param_1;
    CsrMblkDestruct();
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
