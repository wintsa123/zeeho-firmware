// 功能：功能未能确认；可见释放内存的操作。
// 名称：CsrBtCmLeDeinit
// 地址：0x1b8cac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmLeDeinit(int param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = __stack_chk_guard;
  piVar2 = *(int **)(param_1 + 0x7dc);
  while (piVar2 != (int *)0x0) {
    piVar2 = (int *)*piVar2;
    CsrPmemFree();
    *(int **)(param_1 + 0x7dc) = piVar2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
