// 功能：功能未能确认；可见对 shrink_dcache_parent、d_walk 的调用。
// 名称：do_one_tree
// 地址：0xc04a1044
// 组件：Linux
// 反编译器：Ghidra 12.2

void do_one_tree(int param_1)

{
  shrink_dcache_parent();
  d_walk(param_1,param_1,0xc04a1205,0);
  ___d_drop(param_1);
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_1 == 0) {
    return;
  }
  dput_part_0();
  return;
}
