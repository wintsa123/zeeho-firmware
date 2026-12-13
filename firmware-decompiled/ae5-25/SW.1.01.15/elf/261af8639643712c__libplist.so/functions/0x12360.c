// 功能：通过过程链接表转发对 node_first_child 的调用。
// 名称：node_first_child
// 地址：0x12360
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void node_first_child(void)

{
  node_first_child();
  return;
}
