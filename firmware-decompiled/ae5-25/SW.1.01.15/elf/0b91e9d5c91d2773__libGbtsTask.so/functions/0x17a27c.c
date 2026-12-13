// 功能：功能未能确认；可见对 CsrBtHfSetCurrentConnIndexFromInstId、CsrBtHfHsDeactivateHandler 的调用。
// 名称：CsrBtHfDeactivateStateCmCancelAcceptConnectCfmHandler
// 地址：0x17a27c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfDeactivateStateCmCancelAcceptConnectCfmHandler(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0x10);
  iVar2 = CsrBtHfSetCurrentConnIndexFromInstId(param_1,*(undefined1 *)(iVar3 + 8));
  if (((iVar2 == 0) || (*(short *)(iVar3 + 4) != 0 && *(short *)(iVar3 + 4) != 0xb)) ||
     (*(short *)(iVar3 + 6) != 0xc)) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else {
    bVar4 = iVar1 == __stack_chk_guard;
    *(undefined1 *)(*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8 + 0xca) = 0;
    if (bVar4) {
      CsrBtHfHsDeactivateHandler(param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
