// 功能：将调用转交给 __radix_tree_lookup。
// 名称：radix_tree_lookup
// 地址：0xc0531d38
// 组件：Linux
// 反编译器：Ghidra 12.2

void radix_tree_lookup(undefined4 param_1,undefined4 param_2)

{
  __radix_tree_lookup(param_1,param_2,0);
  return;
}
