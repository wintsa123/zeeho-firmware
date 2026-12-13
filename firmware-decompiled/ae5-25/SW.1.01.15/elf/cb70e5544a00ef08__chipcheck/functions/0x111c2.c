// 功能：调用 memset 按字节填充内存。
// 名称：FUN_000111c2
// 地址：0x111c2
// 组件：chipcheck
// 反编译器：Ghidra 12.2

int FUN_000111c2(int param_1,uint param_2)

{
  int iVar1;
  itimerspec local_1c;
  uint local_c;

  local_c = param_2 / 1000;
  memset(&local_1c,0,0x10);
  local_1c.it_interval.tv_sec = 0;
  local_1c.it_interval.tv_nsec = 0;
  local_1c.it_value.tv_sec = local_c;
  local_1c.it_value.tv_nsec = (param_2 + local_c * -1000) * 1000000;
  iVar1 = timerfd_settime(param_1,0,&local_1c,(itimerspec *)0x0);
  return iVar1;
}
