// 功能：功能未能确认；可见对 CsrPanic、CsrSchedTimerCancel 的调用。
// 名称：timer_cancel
// 地址：0x28418c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void timer_cancel(int *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    CsrPanic(1,0,"BLUESTACK_PANIC");
  }
  if (*param_1 != 0) {
    CsrSchedTimerCancel(*param_1,0);
    *param_1 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
