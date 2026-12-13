// 功能：功能未能确认；可见对 __memzero、__init_waitqueue_head 的调用。
// 名称：rcu_sync_init
// 地址：0xc0442b18
// 组件：Linux
// 反编译器：Ghidra 12.2

void rcu_sync_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __memzero(param_1,0x20,param_3,param_4,param_4);
  __init_waitqueue_head(param_1 + 8,"&rsp->gp_wait",&DAT_c083fdbc);
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  return;
}
