// 功能：实现 CsrBtHfBtrhHandler：处理相关业务逻辑；调用 IsSlcEstablished、CsrBtHfSendHfCallHandlingInd、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtHfBtrhHandler
// 地址：0x174c08
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfBtrhHandler(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = IsSlcEstablished();
  if (iVar2 != 0) {
    CsrBtHfSendHfCallHandlingInd(param_1,param_2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
