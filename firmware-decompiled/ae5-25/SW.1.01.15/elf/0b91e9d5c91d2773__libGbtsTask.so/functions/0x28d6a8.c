// 功能：功能未能确认；可见对 CsrBtUtilBllGetEntryPtrFromIndexEx 的调用。
// 名称：CsrBtUtilSdrInsertPerformExtendedSearch
// 地址：0x28d6a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdrInsertPerformExtendedSearch(void)

{
  int iVar1;
  int *piVar2;

  iVar1 = __stack_chk_guard;
  piVar2 = (int *)CsrBtUtilBllGetEntryPtrFromIndexEx();
  if (piVar2 != (int *)0x0) {
    *(undefined2 *)(*piVar2 + 0xc) = 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
