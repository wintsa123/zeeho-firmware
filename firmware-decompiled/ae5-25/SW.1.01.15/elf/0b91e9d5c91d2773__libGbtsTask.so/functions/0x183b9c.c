// 功能：功能未能确认；可见对 CsrBtScStopBondTimer、CsrSchedTimerSet 的调用。
// 名称：CsrBtScStartRemoteBondTimer
// 地址：0x183b9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScStartRemoteBondTimer(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  CsrBtScStopBondTimer();
  uVar3 = CsrSchedTimerSet(30000000,&DAT_00183b65,CSR_BT_SC_IFACEQUEUE,param_1);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x13c) = uVar3;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
