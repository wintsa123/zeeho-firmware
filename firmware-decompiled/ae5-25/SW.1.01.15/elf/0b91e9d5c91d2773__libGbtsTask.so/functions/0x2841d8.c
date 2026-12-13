// 功能：功能未能确认；可见对 CsrSchedTimerSet、CsrPanic 的调用。
// 名称：timer_start
// 地址：0x2841d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void timer_start(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  uVar3 = CsrSchedTimerSet(param_2,param_3,param_4,param_5);
  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    CsrPanic(1,0,"BLUESTACK_PANIC");
  }
  timer_cancel(param_1);
  iVar2 = __stack_chk_guard;
  *param_1 = uVar3;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
