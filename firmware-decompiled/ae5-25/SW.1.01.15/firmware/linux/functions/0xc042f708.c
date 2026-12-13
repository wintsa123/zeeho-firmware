// 功能：将调用转交给 complete。
// 名称：kthread_flush_work_fn
// 地址：0xc042f708
// 组件：Linux
// 反编译器：Ghidra 12.2

void kthread_flush_work_fn(int param_1)

{
  complete(param_1 + 0x14);
  return;
}
