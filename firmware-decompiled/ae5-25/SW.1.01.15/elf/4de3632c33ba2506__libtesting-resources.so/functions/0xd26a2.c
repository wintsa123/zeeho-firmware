// 功能：返回 vector<int> 的最大元素数：取 allocator max_size 与 PTRDIFF_MAX/sizeof(int) 的较小值。
// 名称：_S_max_size
// 地址：0xd26a2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<int, std::allocator<int> >::_S_max_size(std::allocator<int> const&) */

uint std::vector<int,std::allocator<int>>::_S_max_size(allocator *param_1)

{
  uint *puVar1;
  uint local_10 [2];

  local_10[1] = 0x1fffffff;
  local_10[0] = allocator_traits<std::allocator<int>>::max_size(param_1);
  puVar1 = min<unsigned_int>(local_10 + 1,local_10);
  return *puVar1;
}
