// 功能：调用 nanosleep 按指定时间暂停执行。
// 名称：FUN_41e25fde
// 地址：0x41e25fde
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e25fde(void)

{
  timespec local_10;

  local_10.tv_sec = 0;
  local_10.tv_nsec = 50000000;
  nanosleep(&local_10,(timespec *)0x0);
  return;
}
