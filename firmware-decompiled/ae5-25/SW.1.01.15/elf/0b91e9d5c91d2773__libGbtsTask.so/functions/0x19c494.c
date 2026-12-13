// 功能：功能未能确认；可见对 CsrBtCmRfcFindRfcConnElementFromDeviceAddrScoHandle 的调用。
// 名称：returnReserveScoIndexToThisAddress
// 地址：0x19c494
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void returnReserveScoIndexToThisAddress(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_20;
  undefined4 uStack_1c;
  int local_14;

  local_14 = __stack_chk_guard;
  local_20 = param_2;
  uStack_1c = param_3;
  CsrBtCmRfcFindRfcConnElementFromDeviceAddrScoHandle(param_1,&local_20,0xfffe);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
