// 功能：功能未能确认；可见对 get_vtime_delta、account_idle_time 的调用。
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
