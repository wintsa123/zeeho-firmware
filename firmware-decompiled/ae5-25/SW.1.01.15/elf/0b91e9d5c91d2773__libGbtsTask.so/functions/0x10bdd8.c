// 功能：功能未能确认；可见对 CsrSchedTimerCancel 的调用。
// 名称：avrcp_cancle_tid
// 地址：0x10bdd8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void avrcp_cancle_tid(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (DAT_0047b0b8 != 0) {
    CsrSchedTimerCancel(DAT_0047b0b8,0);
    DAT_0047b0b8 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
