// 功能：返回 vector<char*> 的最大元素数：取 allocator max_size 与 PTRDIFF_MAX/sizeof(char*) 的较小值。
// 名称：_S_max_size
// 地址：0xd17e0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<char*, std::allocator<char*> >::_S_max_size(std::allocator<char*> const&) */

uint std::vector<char*,std::allocator<char*>>::_S_max_size(allocator *param_1)

{
  uint *puVar1;
  uint local_10 [2];

  local_10[1] = 0x1fffffff;
  local_10[0] = allocator_traits<std::allocator<char*>>::max_size(param_1);
  puVar1 = min<unsigned_int>(local_10 + 1,local_10);
  return *puVar1;
}
