// 功能：将调用转交给 kmem_cache_alloc。
// 名称：alloc_request_struct
// 地址：0xc0519ea0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alloc_request_struct(undefined4 param_1)

{
  kmem_cache_alloc(_DAT_c0847afc,param_1);
  return;
}
