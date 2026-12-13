// 功能：功能未能确认；可见对 CsrCmnListDeinit、CsrPmemFree 的调用。
// 名称：CsrBtAvrcpImagingDeinit
// 地址：0x173540
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpImagingDeinit(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *param_1;
  CsrCmnListDeinit(iVar2 + 8);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(iVar2);
  return;
}
