// 功能：功能未能确认；可见对 CsrSchedTimerCancel 的调用。
// 名称：CsrBtScStopBondTimer
// 地址：0x18b038
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScStopBondTimer(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x13c) != 0) {
    CsrSchedTimerCancel(*(int *)(param_1 + 0x13c),0);
    *(undefined4 *)(param_1 + 0x13c) = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
