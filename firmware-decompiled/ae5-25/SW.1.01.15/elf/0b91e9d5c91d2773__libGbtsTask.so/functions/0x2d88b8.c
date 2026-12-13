// 功能：功能未能确认；可见对 __android_log_print、CsrBtGattConnFsmConnectFail 的调用。
// 名称：CsrBtGattConnFsmPeripheralConnectFail
// 地址：0x2d88b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmPeripheralConnectFail(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s","CsrBtGattConnFsmPeripheralConnectFail");
  }
  FUN_002d5874(param_1,param_2,0x808);
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s","CsrBtGattConnFsmPeripheralConnectFail");
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtGattConnFsmConnectFail(param_1,param_2);
  return;
}
