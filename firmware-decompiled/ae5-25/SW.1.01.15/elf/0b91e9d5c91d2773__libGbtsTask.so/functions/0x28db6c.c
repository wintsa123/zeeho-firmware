// 功能：功能未能确认；可见对 CsrBtUtilBllGetNofEntriesEx、CsrBtUtilBllGetEntryPtrFromIndexEx 的调用。
// 名称：CsrBtUtilBllFreeLinkedListEntryEx
// 地址：0x28db6c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilBllFreeLinkedListEntryEx(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  uVar2 = CsrBtUtilBllGetNofEntriesEx();
  if ((param_2 < uVar2) &&
     (piVar3 = (int *)CsrBtUtilBllGetEntryPtrFromIndexEx(param_1,param_2), piVar3 != (int *)0x0)) {
    if (*piVar3 != 0) {
      CsrPmemFree();
      *piVar3 = 0;
    }
    if (param_2 == 0) {
      param_1 = *(int *)(param_1 + 8);
    }
    iVar4 = piVar3[3];
    if (iVar4 != 0) {
      *(int *)(iVar4 + 8) = piVar3[2];
    }
    if (piVar3[2] != 0) {
      *(int *)(piVar3[2] + 0xc) = iVar4;
    }
    CsrPmemFree(piVar3);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
