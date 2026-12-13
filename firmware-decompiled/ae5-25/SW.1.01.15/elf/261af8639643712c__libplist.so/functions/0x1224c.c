// 功能：通过过程链接表转发对 node_list_remove 的调用。
// 名称：node_list_remove
// 地址：0x1224c
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void node_list_remove(void)

{
  node_list_remove();
  return;
}
