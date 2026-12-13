// 功能：功能未能确认；可见对 CsrBtUtilBllGetNofEntriesEx、CsrBtUtilBllGetEntryPtrFromIndexEx 的调用。
// 名称：CsrBtUtilSdrPerformExtendedSearch
// 地址：0x28cf44
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdrPerformExtendedSearch(int param_1,uint param_2)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  int *piVar4;

  iVar1 = __stack_chk_guard;
  if ((((param_1 == 0) || (uVar3 = CsrBtUtilBllGetNofEntriesEx(), uVar3 <= param_2)) ||
      (piVar4 = (int *)CsrBtUtilBllGetEntryPtrFromIndexEx(param_1,param_2), piVar4 == (int *)0x0))
     || (*piVar4 == 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = *(short *)(*piVar4 + 0xc) == 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar2);
  }
  return;
}
