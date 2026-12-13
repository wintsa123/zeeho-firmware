// 功能：功能未能确认；可见对 assoc_array_destroy_subtree_part_0 的调用。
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
