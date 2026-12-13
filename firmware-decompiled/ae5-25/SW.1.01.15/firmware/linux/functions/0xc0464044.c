// 功能：将调用转交给 __alloc_pages_nodemask。
// 名称：mempool_alloc_pages
// 地址：0xc0464044
// 组件：Linux
// 反编译器：Ghidra 12.2

void mempool_alloc_pages(undefined4 param_1,undefined4 param_2)

{
  __alloc_pages_nodemask(param_1,param_2,&DAT_c0834478,0);
  return;
}
