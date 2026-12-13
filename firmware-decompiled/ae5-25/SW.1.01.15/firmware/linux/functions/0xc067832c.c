// 功能：注销 inetaddr_notifier。
// 名称：unregister_inetaddr_notifier
// 地址：0xc067832c
// 组件：Linux
// 反编译器：Ghidra 12.2

void unregister_inetaddr_notifier(undefined4 param_1)

{
  blocking_notifier_chain_unregister(&DAT_c083068c,param_1);
  return;
}
