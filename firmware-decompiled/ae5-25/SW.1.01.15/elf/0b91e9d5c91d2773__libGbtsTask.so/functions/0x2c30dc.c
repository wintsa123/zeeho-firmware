// 功能：功能未能确认；可见对 CsrBtGattDisconnectReq_struct、CsrSchedMessagePut 的调用。
// 名称：CsrBtHogdAppDisconnect
// 地址：0x2c30dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHogdAppDisconnect(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = CsrBtGattDisconnectReq_struct(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar2);
  return;
}
