// 功能：功能未能确认。
// 名称：CsrBtAvLpNegConfigReqHandler
// 地址：0x16a60c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvLpNegConfigReqHandler(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 0x798) = *(undefined1 *)(*(int *)(param_1 + 0x774) + 2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
