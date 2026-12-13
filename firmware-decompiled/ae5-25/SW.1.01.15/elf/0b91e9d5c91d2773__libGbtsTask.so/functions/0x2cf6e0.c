// 功能：功能未能确认；可见对 CsrCmnListDeinit、CsrPmemFree 的调用。
// 名称：CsrBtGattAppFreeDbCharacList
// 地址：0x2cf6e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattAppFreeDbCharacList(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrCmnListDeinit(param_1 + 0x24);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(*(undefined4 *)(param_1 + 0x20));
  return;
}
