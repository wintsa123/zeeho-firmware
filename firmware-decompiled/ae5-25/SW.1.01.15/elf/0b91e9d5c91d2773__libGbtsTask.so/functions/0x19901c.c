// 功能：功能未能确认；可见对 CsrBtCmDmLocalQueueHandler 的调用。
// 名称：CsrBtCmDmClearParamCacheCfmHandler
// 地址：0x19901c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmClearParamCacheCfmHandler(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x18) != '\0') {
    *(undefined1 *)(param_1 + 0xe2) = 0;
    *(undefined1 *)(param_1 + 0x18) = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmDmLocalQueueHandler();
  return;
}
