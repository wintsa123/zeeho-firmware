// 功能：功能未能确认；可见对 account_idle_time 的调用。
// 名称：account_idle_ticks
// 地址：0xc0436340
// 组件：Linux
// 反编译器：Ghidra 12.2

void account_idle_ticks(int param_1)

{
  if (param_1 * 10000000 == 0) {
    return;
  }
  account_idle_time(param_1 * 10000000,0);
  return;
}
