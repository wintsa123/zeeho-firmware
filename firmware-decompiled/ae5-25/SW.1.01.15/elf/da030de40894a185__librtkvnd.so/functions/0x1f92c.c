// 功能：启动 polling_timer。
// 名称：start_polling_timer
// 地址：0x1f92c
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

undefined4 start_polling_timer(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  itimerspec local_28;

  FUN_0001f620("start polling timer");
  local_28.it_interval.tv_sec = param_1 / 1000;
  local_28.it_interval.tv_nsec = (param_1 % 1000) * 1000000;
  local_28.it_value.tv_sec = local_28.it_interval.tv_sec;
  local_28.it_value.tv_nsec = local_28.it_interval.tv_nsec;
  iVar1 = timer_settime((timer_t)rtk_prof._108_4_,0,&local_28,(itimerspec *)0x0);
  uVar2 = 0;
  if (iVar1 != 0) {
    bw_debug(stdout,"time_settime error!");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
