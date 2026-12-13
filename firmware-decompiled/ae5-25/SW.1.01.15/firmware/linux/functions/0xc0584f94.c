// 功能：将调用转交给 blocking_notifier_chain_unregister。
// 名称：bus_unregister_notifier
// 地址：0xc0584f94
// 组件：Linux
// 反编译器：Ghidra 12.2

void bus_unregister_notifier(int param_1)

{
  blocking_notifier_chain_unregister(*(int *)(param_1 + 0x48) + 0x6c);
  return;
}
