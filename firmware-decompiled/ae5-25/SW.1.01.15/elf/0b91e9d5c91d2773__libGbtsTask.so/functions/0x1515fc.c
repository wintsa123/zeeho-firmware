// 功能：功能未能确认；可见对 CsrBtPacDisconnectIndSend、CsrBtPacResetLocalAppHeaderPar 的调用。
// 名称：FUN_001515fc
// 地址：0x1515fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001515fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrBtPacDisconnectIndSend();
  CsrBtPacResetLocalAppHeaderPar(param_1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_4);
  return;
}
