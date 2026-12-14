// 功能：销毁整棵 assoc_array：调用 destroy_subtree 释放所有节点并把根指针置空。
// 名称：assoc_array_destroy
// 地址：0xc053ef24
// 组件：Linux
// 反编译器：Ghidra 12.2

void assoc_array_destroy(int *param_1)

{
  if (*param_1 != 0) {
    assoc_array_destroy_subtree_part_0();
  }
  *param_1 = 0;
  return;
}
