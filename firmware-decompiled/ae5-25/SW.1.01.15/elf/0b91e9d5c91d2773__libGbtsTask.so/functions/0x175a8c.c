// 功能：功能未能确认；可见对 IsSlcEstablished、cancelAtResponseTimer 的调用。
// 名称：CsrBtHfCmeErrorHandler
// 地址：0x175a8c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfCmeErrorHandler(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = IsSlcEstablished();
  if (iVar2 != 0) {
    cancelAtResponseTimer(param_1);
    CsrBtHfSendHfCmeeInd(param_1,param_2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
