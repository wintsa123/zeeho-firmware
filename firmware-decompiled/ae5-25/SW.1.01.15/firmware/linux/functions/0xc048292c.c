// 功能：注销 vmap_purge_notifier。
// 名称：unregister_vmap_purge_notifier
// 地址：0xc048292c
// 组件：Linux
// 反编译器：Ghidra 12.2

void unregister_vmap_purge_notifier(undefined4 param_1)

{
  blocking_notifier_chain_unregister(&DAT_c0818c78,param_1);
  return;
}
