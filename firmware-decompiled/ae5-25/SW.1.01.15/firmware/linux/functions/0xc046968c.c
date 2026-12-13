// 功能：将调用转交给 radix_tree_tagged。
// 名称：mapping_tagged
// 地址：0xc046968c
// 组件：Linux
// 反编译器：Ghidra 12.2

void mapping_tagged(int param_1)

{
  radix_tree_tagged(param_1 + 4);
  return;
}
