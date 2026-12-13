// 功能：功能未能确认；可见对 CsrBtHfSetCurrentConnIndexFromConnId、CsrBtHfpHandler 的调用。
// 名称：CsrBtHfActivatedStateCmScoAcceptConnectCfmHandler
// 地址：0x17a03c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfActivatedStateCmScoAcceptConnectCfmHandler(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtHfSetCurrentConnIndexFromConnId
                    (param_1,*(undefined4 *)(*(int *)(param_1 + 0x10) + 4));
  if (iVar2 == 0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    CsrBtHfpHandler(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
