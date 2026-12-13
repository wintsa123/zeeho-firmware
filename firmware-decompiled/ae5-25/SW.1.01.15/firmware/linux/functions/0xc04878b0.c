// 功能：将调用转交给 swap_do_scheduled_discard。
// 名称：swap_discard_work
// 地址：0xc04878b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void swap_discard_work(int param_1)

{
  swap_do_scheduled_discard(param_1 + -0x94);
  return;
}
