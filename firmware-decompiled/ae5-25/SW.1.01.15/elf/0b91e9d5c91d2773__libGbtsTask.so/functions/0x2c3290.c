// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtGattEventSendReq_struct 的调用。
// 名称：CsrBtHogdAppRequestScanParams
// 地址：0x2c3290
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHogdAppRequestScanParams(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined1 *)CsrPmemAlloc(1);
  *puVar2 = 0;
  uVar3 = CsrBtGattEventSendReq_struct
                    (*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                     *(short *)(param_1 + 0x28) + 0x28,0,0,1,puVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar3);
  return;
}
