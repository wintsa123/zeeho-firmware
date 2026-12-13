// 功能：功能未能确认；可见按指定时间暂停执行的操作。
// 名称：CsrThreadSleep
// 地址：0x29415c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrThreadSleep(uint param_1)

{
  timespec local_24;
  int local_1c;

  local_24.tv_sec = ((uint)((ulonglong)param_1 * 0x10624dd3 >> 0x20) & 0x3fffff) >> 6;
  local_1c = __stack_chk_guard;
  local_24.tv_nsec = (param_1 + local_24.tv_sec * -1000) * 1000000;
  nanosleep(&local_24,(timespec *)0x0);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
