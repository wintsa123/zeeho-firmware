// 功能：功能未能确认。
// 名称：rcu_sync_enter_start
// 地址：0xc0442b40
// 组件：Linux
// 反编译器：Ghidra 12.2

void rcu_sync_enter_start(undefined4 *param_1)

{
  *param_1 = 2;
  param_1[1] = param_1[1] + 1;
  return;
}
