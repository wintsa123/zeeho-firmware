// 功能：功能未能确认；可见对 path_put、kmem_cache_free 的调用。
// 名称：free_fs_struct
// 地址：0xc04ae8b8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void free_fs_struct(int param_1)

{
  path_put(param_1 + 0x10);
  path_put(param_1 + 0x18);
  kmem_cache_free(_DAT_c0837ba4,param_1);
  return;
}
