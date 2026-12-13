// 功能：功能未能确认；可见对 timer_settime 的调用。
// 名称：CsrTimerStop
// 地址：0x294268
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrTimerStop(undefined4 *param_1)

{
  itimerspec local_24;
  int local_14;

  local_24.it_interval.tv_sec = 0;
  local_24.it_interval.tv_nsec = 0;
  local_14 = __stack_chk_guard;
  local_24.it_value.tv_sec = 0;
  local_24.it_value.tv_nsec = 0;
  timer_settime((timer_t)*param_1,0,&local_24,(itimerspec *)0x0);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
