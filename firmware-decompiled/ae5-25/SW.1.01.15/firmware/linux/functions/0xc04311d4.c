// 功能：注册 restart_handler。
// 名称：register_restart_handler
// 地址：0xc04311d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void register_restart_handler(undefined4 param_1)

{
  atomic_notifier_chain_register(0xc08384f0,param_1);
  return;
}
