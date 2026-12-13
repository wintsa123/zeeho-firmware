// 功能：功能未能确认；可见对 CsrBtGattSetEventMaskReq_struct、CsrSchedMessagePut 的调用。
// 名称：ancs_gattSetEventMask
// 地址：0x2c7c38
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ancs_gattSetEventMask(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = CsrBtGattSetEventMaskReq_struct();
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
