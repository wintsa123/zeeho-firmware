// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrCmnListIterate 的调用。
// 名称：CsrBtSdEnvCleanupHandler
// 地址：0x18dd28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdEnvCleanupHandler(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrCmnListSearch(param_1 + 0x12,CsrBtSdUtilSearchInstComparePhandle,*param_1 + 2);
  if (iVar2 == 0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else {
    CsrCmnListIterate(param_1 + 5,CsrBtSdUtilSearchInstUnsetInst,iVar2 + 9);
    CsrBtSdUtilDLCleanAll(param_1);
    if (iVar1 == __stack_chk_guard) {
      CsrCmnListElementRemove(param_1 + 0x12,iVar2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
