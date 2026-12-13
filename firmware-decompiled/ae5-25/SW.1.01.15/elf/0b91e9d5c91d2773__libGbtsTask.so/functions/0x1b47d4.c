// 功能：功能未能确认；可见对 CsrCmnListSearch 的调用。
// 名称：CsrBtCmDmScoCancelAcceptConnectReqHandler
// 地址：0x1b47d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmScoCancelAcceptConnectReqHandler(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromBtConnId,*param_1 + 4);
  if ((iVar2 != 0) && (*(short *)(*(int *)(iVar2 + 0xc) + 0xae) == -2)) {
    *(undefined2 *)(*(int *)(iVar2 + 0xc) + 0xae) = 0xffff;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
