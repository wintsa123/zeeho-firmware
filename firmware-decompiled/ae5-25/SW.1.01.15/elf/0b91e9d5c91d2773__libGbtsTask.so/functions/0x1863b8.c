// 功能：功能未能确认；可见对 CsrBtScPairingSuccessUpdateDevice、CsrBtScResetInstData 的调用。
// 名称：CsrBtScPairingSuccessUpdateDeviceReset
// 地址：0x1863b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScPairingSuccessUpdateDeviceReset(undefined4 param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrBtScPairingSuccessUpdateDevice();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtScResetInstData(param_1);
  return;
}
