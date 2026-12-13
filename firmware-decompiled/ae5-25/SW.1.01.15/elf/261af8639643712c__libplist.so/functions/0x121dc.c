// 功能：通过过程链接表转发对 node_debug 的调用。
// 名称：node_debug
// 地址：0x121dc
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void node_debug(void)

{
  node_debug();
  return;
}
