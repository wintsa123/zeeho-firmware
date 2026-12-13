// 功能：将调用转交给 vmap_page_range_noflush。
// 名称：map_kernel_range_noflush
// 地址：0xc048378c
// 组件：Linux
// 反编译器：Ghidra 12.2

void map_kernel_range_noflush(int param_1,int param_2)

{
  vmap_page_range_noflush(param_1,param_2 + param_1);
  return;
}
