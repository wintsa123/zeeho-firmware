// 功能：将调用转交给 blocking_notifier_call_chain。
// 名称：fb_notifier_call_chain
// 地址：0xc0549db4
// 组件：Linux
// 反编译器：Ghidra 12.2

void fb_notifier_call_chain(undefined4 param_1,undefined4 param_2)

{
  blocking_notifier_call_chain(&DAT_c081d4ec,param_1,param_2);
  return;
}
