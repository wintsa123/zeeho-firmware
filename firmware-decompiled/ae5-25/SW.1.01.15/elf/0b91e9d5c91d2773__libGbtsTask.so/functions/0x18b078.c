// 功能：功能未能确认；可见对 CsrBtScStopBondTimer、CsrSchedTimerSet 的调用。
// 名称：CsrBtScStartPairingWatchdog
// 地址：0x18b078
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScStartPairingWatchdog(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  CsrBtScStopBondTimer();
  uVar3 = CsrSchedTimerSet(*(undefined4 *)(param_1 + 0x18),&DAT_0018c051,CSR_BT_SC_IFACEQUEUE,
                           param_1);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x13c) = uVar3;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
