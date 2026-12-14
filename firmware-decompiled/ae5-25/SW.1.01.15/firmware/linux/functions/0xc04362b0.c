// 功能：时钟 tick 的用户/内核记账：根据当前任务是否 idle、是否处于中断上下文，分别调用 account_user_time、account_system_time、account_idle_time，并处理 tick 丢失补偿。
// 名称：account_process_tick
// 地址：0xc04362b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void account_process_tick(int param_1,int param_2)

{
  undefined4 uStack_10;
  undefined4 uStack_c;

  if (param_2 != 0) {
    uStack_10 = 10000000;
    uStack_c = 0;
    account_user_time();
    return;
  }
  if (DAT_c0809cc0 == param_1) {
    if ((*(uint *)(((uint)&uStack_10 & 0xffffe000) + 4) & 0x1fff00) == 0x10000) {
      account_idle_time(10000000,0);
      return;
    }
  }
  uStack_10 = 10000000;
  uStack_c = 0;
  account_system_time(param_1,0x10000);
  return;
}
