// 功能：功能未能确认；可见对 CsrBtCmLeScanReq_struct、CsrBtCmPutMessageDownstream 的调用。
// 名称：CsrBtGattConnFsmPrivateCentralDisableScan
// 地址：0x2d7e44
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmPrivateCentralDisableScan(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrBtCmLeScanReq_struct(CSR_BT_GATT_IFACEQUEUE,4,0,0,0,0,0,0,0,0);
  CsrBtCmPutMessageDownstream();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
