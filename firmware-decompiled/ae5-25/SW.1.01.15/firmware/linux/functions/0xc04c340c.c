// 功能：显示 tid_map。
// 名称：show_tid_map
// 地址：0xc04c340c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 show_tid_map(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  show_map_vma_constprop_0();
  if (*(uint *)(param_1 + 0xc) < *(uint *)(param_1 + 4)) {
    m_cache_vma_part_0(param_1,param_2,*(uint *)(param_1 + 0xc),*(uint *)(param_1 + 4),param_4);
  }
  return 0;
}
