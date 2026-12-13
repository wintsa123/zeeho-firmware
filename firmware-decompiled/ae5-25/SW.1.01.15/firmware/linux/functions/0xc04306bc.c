// 功能：将调用转交给 notifier_call_chain，不传入参数。
// 名称：raw_notifier_call_chain
// 地址：0xc04306bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void raw_notifier_call_chain(void)

{
  notifier_call_chain();
  return;
}
