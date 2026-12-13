// 功能：功能未能确认；可见对 CsrBtCmClearEventFilterReq_struct、CsrBtCmPutMessageDownstream 的调用。
// 名称：CsrBtSdSearchClearCodFilter
// 地址：0x1910f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdSearchClearCodFilter(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrBtCmClearEventFilterReq_struct(CSR_BT_SD_IFACEQUEUE,1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
