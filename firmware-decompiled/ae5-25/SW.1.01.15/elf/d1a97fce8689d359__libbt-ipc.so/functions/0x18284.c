// 功能：功能未能确认；可见对 clock_gettime 的调用。
// 名称：get_time
// 地址：0x18284
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* get_time() */

void get_time(void)

{
  timespec local_2c;
  int local_24;

  local_2c.tv_sec = 0;
  local_2c.tv_nsec = 0;
  local_24 = __stack_chk_guard;
  clock_gettime(1,&local_2c);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail((local_2c.tv_sec % 0x10c2) * 1000000 + local_2c.tv_nsec / 1000);
  }
  return;
}
