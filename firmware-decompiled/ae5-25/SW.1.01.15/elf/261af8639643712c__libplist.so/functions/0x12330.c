// 功能：通过过程链接表转发对 node_iterator_destroy 的调用。
// 名称：node_iterator_destroy
// 地址：0x12330
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void node_iterator_destroy(void)

{
  node_iterator_destroy();
  return;
}
