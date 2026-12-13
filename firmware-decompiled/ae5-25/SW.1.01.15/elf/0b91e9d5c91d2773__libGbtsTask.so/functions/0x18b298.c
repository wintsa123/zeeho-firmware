// 功能：功能未能确认；可见对 CsrBtScRemoveLastPendingMessage、CsrBtScAddPendingMessage 的调用。
// 名称：CsrBtScReplaceLastPendingMessage
// 地址：0x18b298
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScReplaceLastPendingMessage(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrBtScRemoveLastPendingMessage();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtScAddPendingMessage(param_1,param_2,param_3);
  return;
}
