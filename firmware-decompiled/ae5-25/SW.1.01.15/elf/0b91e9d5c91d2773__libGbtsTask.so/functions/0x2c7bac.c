// 功能：功能未能确认；可见对 __android_log_print、CsrBtGattParamAdvertiseReq_struct 的调用。
// 名称：ancs_gattAdvertiseParam
// 地址：0x2c7bac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ancs_gattAdvertiseParam(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"ancs_gattAdvertiseParam gattid:%x",
                        *(undefined4 *)(ancs_gattDataInst + 0x18));
  }
  uVar3 = CsrBtGattParamAdvertiseReq_struct
                    (*(undefined4 *)(ancs_gattDataInst + 0x18),param_2,param_3);
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar3);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
