// 功能：功能未能确认；可见对 __android_log_print、CsrBtGattCentralReq_struct 的调用。
// 名称：CsrBtLeBrowserAppStartConnecting
// 地址：0x2c3ff4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtLeBrowserAppStartConnecting(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x24) == '\0') {
    iVar2 = ap_is_log_enable();
    if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 1)) {
      if (iVar1 == __stack_chk_guard) {
        return;
      }
    }
    else if (iVar1 == __stack_chk_guard) {
      __android_log_print(6,&DAT_002fd634,"le browser connect,no selected device");
      return;
    }
  }
  else {
    uVar3 = CsrBtGattCentralReq_struct
                      (*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x1c),
                       *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),4,0);
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar3);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
