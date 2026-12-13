// 功能：功能未能确认；可见对 CsrCmnListSearch 的调用。
// 名称：CsrBtSdGattDbIsServiceHandleIncluded
// 地址：0x190190
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdGattDbIsServiceHandleIncluded(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrCmnListSearch(param_1 + 0x34,CsrBtSdGattDbCompareIncludedServiceHandle,param_2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2 != 0);
  }
  return;
}
