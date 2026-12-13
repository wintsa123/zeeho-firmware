// 功能：重置 node_managed_pages。
// 名称：reset_node_managed_pages
// 地址：0xc04845b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void reset_node_managed_pages(int param_1)

{
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x308) = 0;
  return;
}
