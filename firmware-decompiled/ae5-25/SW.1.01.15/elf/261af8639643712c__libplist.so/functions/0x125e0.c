// 功能：通过过程链接表转发对 node_next_sibling 的调用。
// 名称：node_next_sibling
// 地址：0x125e0
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void node_next_sibling(void)

{
  node_next_sibling();
  return;
}
