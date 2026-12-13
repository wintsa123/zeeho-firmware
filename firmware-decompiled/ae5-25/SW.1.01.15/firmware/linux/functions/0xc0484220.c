// 功能：将调用转交给 __vmalloc_node_constprop_0。
// 名称：vzalloc_node
// 地址：0xc0484220
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void vzalloc_node(undefined4 param_1,undefined4 param_2)

{
  __vmalloc_node_constprop_0(param_1,0x24080c2,_DAT_c0836218 | 0x200,param_2);
  return;
}
