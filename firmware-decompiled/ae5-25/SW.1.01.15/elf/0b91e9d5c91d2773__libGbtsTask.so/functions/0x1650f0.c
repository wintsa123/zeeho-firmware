// 功能：功能未能确认；可见对 CsrSchedTimerSet 的调用。
// 名称：CsrBtAvCmSdsUnregisterCfmHandler
// 地址：0x1650f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvCmSdsUnregisterCfmHandler(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(int *)(*(int *)(param_1 + 0x774) + 8) == 0xc0000) {
    *(undefined4 *)(param_1 + (*(ushort *)(param_1 + 0x788) + 0x1d8) * 4) = 0;
  }
  else if (*(byte *)(param_1 + 0x79c) < 10) {
    CsrSchedTimerSet("izeof",CsrBtAvUnRegisterRetry,0,param_1);
    *(char *)(param_1 + 0x79c) = *(char *)(param_1 + 0x79c) + '\x01';
  }
  else {
    *(undefined1 *)(param_1 + 0x79c) = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
