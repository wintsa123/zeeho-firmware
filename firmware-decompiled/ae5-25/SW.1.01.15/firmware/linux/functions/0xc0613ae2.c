// 功能：释放 CPU cache 属性数组并把对应全局指针清空。
// 名称：free_cache_attributes.part.0.constprop.0
// 地址：0xc0613ae2
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_cache_attributes_part_0_constprop_0(void)

{
  kfree(DAT_c0821aa4);
  DAT_c0821aa4 = 0;
  return;
}
