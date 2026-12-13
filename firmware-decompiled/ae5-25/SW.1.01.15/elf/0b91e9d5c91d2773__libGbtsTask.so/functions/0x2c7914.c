// 功能：功能未能确认；可见对 __android_log_print、CsrBtGattUnregisterReq_struct 的调用。
// 名称：ancs_gattUnregister
// 地址：0x2c7914
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ancs_gattUnregister(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"gattid:%x",*(undefined4 *)(ancs_gattDataInst + 0x18));
  }
  uVar3 = CsrBtGattUnregisterReq_struct(*(undefined4 *)(ancs_gattDataInst + 0x18));
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar3);
  bVar4 = iVar1 != __stack_chk_guard;
  *(undefined1 *)(ancs_gattDataInst + 0x8e) = 0;
  if (bVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
