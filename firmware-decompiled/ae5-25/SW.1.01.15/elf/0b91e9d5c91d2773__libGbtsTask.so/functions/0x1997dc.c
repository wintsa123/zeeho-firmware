// 功能：功能未能确认；可见对 CsrBtCmFlushCmCacheStopTimer、CsrSchedTimerSet 的调用。
// 名称：CsrBtCmFlushCmCacheStartTimer
// 地址：0x1997dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmFlushCmCacheStartTimer(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  CsrBtCmFlushCmCacheStopTimer();
  uVar3 = CsrSchedTimerSet(25000000,CsrBtCmFlushCmCacheTimeout,0,param_1);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0xb8) = uVar3;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
