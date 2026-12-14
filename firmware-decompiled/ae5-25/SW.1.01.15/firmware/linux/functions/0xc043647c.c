// 功能：idle 任务的 vtime 结算：用 get_vtime_delta 取增量后调用 account_idle_time 记入空闲统计。
// 名称：vtime_account_idle
// 地址：0xc043647c
// 组件：Linux
// 反编译器：Ghidra 12.2

void vtime_account_idle(void)

{
  get_vtime_delta();
  account_idle_time();
  return;
}
