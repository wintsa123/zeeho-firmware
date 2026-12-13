// 功能：注册 module_notifier。
// 名称：register_module_notifier
// 地址：0xc04524dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void register_module_notifier(undefined4 param_1)

{
  blocking_notifier_chain_register(&DAT_c0816d80,param_1);
  return;
}
