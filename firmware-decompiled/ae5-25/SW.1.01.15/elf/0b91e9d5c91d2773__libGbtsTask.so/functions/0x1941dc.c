// 功能：功能未能确认；可见对 CsrBtGattDisconnectReq_struct、CsrSchedMessagePut 的调用。
// 名称：CsrBtSdGattDisconnect
// 地址：0x1941dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdGattDisconnect(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_2 + 0xb4) == 0) {
    return;
  }
  uVar2 = CsrBtGattDisconnectReq_struct(*(undefined4 *)(param_1 + 0xb8));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar2);
  return;
}
