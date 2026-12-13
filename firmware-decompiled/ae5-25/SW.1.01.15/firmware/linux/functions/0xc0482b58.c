// 功能：将调用转交给 vunmap_page_range。
// 名称：unmap_kernel_range_noflush
// 地址：0xc0482b58
// 组件：Linux
// 反编译器：Ghidra 12.2

void unmap_kernel_range_noflush(int param_1,int param_2)

{
  vunmap_page_range(param_1,param_2 + param_1);
  return;
}
