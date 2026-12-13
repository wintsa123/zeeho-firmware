// 功能：功能未能确认；可见对 timer_start 的调用。
// 名称：att_timer_start
// 地址：0x279194
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_timer_start(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x18) == 0) {
    timer_start(param_1 + 0x18,30000000,att_timer_expired,0,param_1);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
