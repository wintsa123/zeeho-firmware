// 功能：实现 CsrBtHfNoCarrierHandler：处理相关业务逻辑；调用 IsSlcEstablished、cancelAtResponseTimer、SendConfirmMessage、__stack_chk_fail，根据条件分支处理。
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
