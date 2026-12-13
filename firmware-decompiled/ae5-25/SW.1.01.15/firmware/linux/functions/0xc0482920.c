// 功能：注册 vmap_purge_notifier。
// 名称：register_vmap_purge_notifier
// 地址：0xc0482920
// 组件：Linux
// 反编译器：Ghidra 12.2

void register_vmap_purge_notifier(undefined4 param_1)

{
  blocking_notifier_chain_register(&DAT_c0818c78,param_1);
  return;
}
