// 功能：功能未能确认；可见对 CsrBtGattResetPrivateCentralTimer、attlib_disconnect_req 的调用。
// 名称：CsrBtGattConnFsmPrivateCentralCancelReq
// 地址：0x2d7b1c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmPrivateCentralCancelReq(undefined4 *param_1,int param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrBtGattResetPrivateCentralTimer(*param_1);
  attlib_disconnect_req(CSR_BT_GATT_IFACEQUEUE,*(undefined2 *)(param_2 + 0x44),0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
