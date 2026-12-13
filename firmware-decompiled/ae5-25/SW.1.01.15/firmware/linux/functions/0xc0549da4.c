// 功能：将调用转交给 blocking_notifier_chain_unregister。
// 名称：fb_unregister_client
// 地址：0xc0549da4
// 组件：Linux
// 反编译器：Ghidra 12.2

void fb_unregister_client(undefined4 param_1)

{
  blocking_notifier_chain_unregister(&DAT_c081d4ec,param_1);
  return;
}
