// 功能：功能未能确认；可见对 CsrSchedTimerCancel、CsrSchedTimerSet 的调用。
// 名称：FUN_0010bbf8
// 地址：0x10bbf8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0010bbf8(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (DAT_0047b0b4 != 0) {
    CsrSchedTimerCancel(DAT_0047b0b4,0);
    DAT_0047b0b4 = 0;
  }
  DAT_0047b0b4 = CsrSchedTimerSet(param_2 * 1000,&DAT_0010e4cd,param_1,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
