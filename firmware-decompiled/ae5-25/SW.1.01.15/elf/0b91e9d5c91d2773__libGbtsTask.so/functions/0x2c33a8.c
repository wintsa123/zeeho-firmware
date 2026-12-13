// 功能：功能未能确认；可见对 CsrMemDup、CsrBtGattEventSendReq_struct 的调用。
// 名称：CsrBtHogdAppUpdateBatteryData
// 地址：0x2c33a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHogdAppUpdateBatteryData(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  if (*(char *)(*(int *)(param_1 + 0xc) + 0x17) == '\0') {
    return;
  }
  uVar2 = CsrMemDup(param_1 + 0x20,1);
  uVar2 = CsrBtGattEventSendReq_struct
                    (*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                     *(short *)(param_1 + 0x28) + 0x15,0,0,1,uVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar2);
  return;
}
