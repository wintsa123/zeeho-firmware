// 功能：停止 get_play_status。
// 名称：stop_get_play_status
// 地址：0x10afa0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void stop_get_play_status(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (DAT_0047b0a8 != 0) {
    CsrSchedTimerCancel(DAT_0047b0a8,0);
    DAT_0047b0a8 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
