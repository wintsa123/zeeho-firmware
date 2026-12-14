// 功能：radix 树节点构造回调：将新分配节点清零
// 名称：radix_tree_node_ctor
// 地址：0xc05318a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void radix_tree_node_ctor(int param_1)

{
  __memzero(param_1,0x130);
  *(int *)(param_1 + 0x10) = param_1 + 0x10;
  *(int *)(param_1 + 0x14) = param_1 + 0x10;
  return;
}
