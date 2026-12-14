// 功能：释放 fs_struct：对其中 root 与 pwd 两个 path 结构调用 path_put 递减引用，再把 fs_struct 归还 kmem_cache_free(_DAT_c0837ba4)。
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
