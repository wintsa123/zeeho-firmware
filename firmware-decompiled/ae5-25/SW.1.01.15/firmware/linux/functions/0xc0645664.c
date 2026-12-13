// 功能：功能未能确认；可见对 tcf_em_tree_destroy_part_0 的调用。
// 名称：tcf_em_tree_destroy
// 地址：0xc0645664
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcf_em_tree_destroy(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  tcf_em_tree_destroy_part_0();
  return;
}
