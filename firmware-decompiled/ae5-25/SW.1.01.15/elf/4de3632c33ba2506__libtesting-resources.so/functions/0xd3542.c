// 功能：new_allocator：返回可容纳的最大元素数。
// 名称：max_size
// 地址：0xd3542
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<unsigned int>::max_size() const */

undefined4 __gnu_cxx::new_allocator<unsigned_int>::max_size(void)

{
  return 0x1fffffff;
}
