// 功能：分配fib_info哈希表：小规模用kmalloc，大规模用get_free_pages并清零，返回表指针。
// 名称：fib_info_hash_alloc
// 地址：0xc067df84
// 组件：Linux
// 反编译器：Ghidra 12.2

void fib_info_hash_alloc(uint param_1)

{
  if (param_1 < 0x1001) {
    __kmalloc(param_1,0x24080c0);
    return;
  }
  __get_free_pages(0x24080c0,0x20 - LZCOUNT(param_1 - 1 >> 0xc));
  return;
}
