// 功能：卸载时销毁一棵 dentry 树：先用 shrink_dcache_parent 回收子项，再用 d_walk 把所有 dentry 从哈希摘除，最后 dput 根 dentry。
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
