// 功能：启动 polling_timer。
// 名称：start_polling_timer
// 地址：0x1b368
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

int start_polling_timer(int param_1)

{
  int iVar1;
  itimerspec local_28;

  FUN_0001b100("start polling timer");
  local_28.it_interval.tv_sec = param_1 / 1000;
  local_28.it_interval.tv_nsec = (param_1 % 1000) * 1000000;
  local_28.it_value.tv_sec = local_28.it_interval.tv_sec;
  local_28.it_value.tv_nsec = local_28.it_interval.tv_nsec;
  iVar1 = timer_settime((timer_t)rtk_prof._120_4_,0,&local_28,(itimerspec *)0x0);
  return -(uint)(iVar1 != 0);
}
