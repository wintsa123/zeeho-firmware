// 功能：功能未能确认；可见对 rhashtable_free_and_destroy 的调用。
// 名称：inet_frags_exit_net
// 地址：0xc0681094
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_frags_exit_net(undefined4 *param_1)

{
  *param_1 = 0;
  rhashtable_free_and_destroy(param_1 + 5,0xc0681931);
  return;
}
