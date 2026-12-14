// 功能：初始化 rcu_sync 结构：清零并将 gp_state 置为 GP_IDLE，初始化等待队列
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
