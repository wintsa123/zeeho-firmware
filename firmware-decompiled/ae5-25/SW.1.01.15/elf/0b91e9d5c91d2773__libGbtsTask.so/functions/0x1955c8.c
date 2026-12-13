// 功能：功能未能确认；可见对 CsrCmnListDeinit、CsrPmemFree 的调用。
// 名称：CsrBtSdGattDbDeallocateInstance
// 地址：0x1955c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdGattDbDeallocateInstance(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0) {
    return;
  }
  CsrCmnListDeinit();
  CsrCmnListDeinit(param_1 + 0x18);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
