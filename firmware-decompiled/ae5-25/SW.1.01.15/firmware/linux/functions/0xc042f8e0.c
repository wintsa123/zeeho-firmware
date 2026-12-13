// 功能：将调用转交给 __kthread_create_on_node，不传入参数。
// 名称：kthread_create_on_node
// 地址：0xc042f8e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void kthread_create_on_node(void)

{
  __kthread_create_on_node();
  return;
}
