// 功能：功能未能确认；可见对 CsrBtGenericSrvDeactivateReq_struct、CsrSchedMessagePut 的调用。
// 名称：CsrBtGenericSrvAppStartDeactivate
// 地址：0x2c2084
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGenericSrvAppStartDeactivate(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = CsrBtGenericSrvDeactivateReq_struct();
  CsrSchedMessagePut(CSR_BT_GENERIC_SERVER_APP_IFACEQUEUE,0x134,uVar2);
  uVar2 = CsrBtGattUnregisterReq_struct(*(undefined4 *)(param_1 + 0xc));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar2);
  return;
}
