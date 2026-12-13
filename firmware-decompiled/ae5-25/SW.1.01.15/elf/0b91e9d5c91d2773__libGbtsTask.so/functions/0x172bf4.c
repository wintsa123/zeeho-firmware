// 功能：功能未能确认；可见对 CsrPmemFree、AvrcpImagingAbortCfmSend 的调用。
// 名称：CsrBtAvrcpImagingClientAbortResultHandler
// 地址：0x172bf4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpImagingClientAbortResultHandler(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrPmemFree(param_3);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  AvrcpImagingAbortCfmSend(*(undefined2 *)(param_1 + 0x18),*(undefined1 *)(param_1 + 0x14));
  return;
}
