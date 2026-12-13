// 功能：功能未能确认；可见对 IsSlcEstablished、cancelAtResponseTimer 的调用。
// 名称：CsrBtHfNoCarrierHandler
// 地址：0x1757a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfNoCarrierHandler(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = IsSlcEstablished();
  if (iVar2 != 0) {
    cancelAtResponseTimer(param_1);
    SendConfirmMessage(param_1,0x66);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
