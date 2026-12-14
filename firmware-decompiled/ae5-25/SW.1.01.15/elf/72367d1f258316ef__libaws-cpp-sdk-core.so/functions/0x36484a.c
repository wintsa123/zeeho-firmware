// 功能：返回 vector<unsigned char> 可容纳元素的最大数量（size_type 上限/元素大小）。
// 名称：_S_max_size
// 地址：0x36484a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, std::allocator<unsigned char> >::_S_max_size(std::allocator<unsigned
   char> const&) */

uint std::vector<unsigned_char,std::allocator<unsigned_char>>::_S_max_size(allocator *param_1)

{
  uint *puVar1;
  uint local_10 [2];

  local_10[1] = 0x7fffffff;
  local_10[0] = allocator_traits<std::allocator<unsigned_char>>::max_size(param_1);
  puVar1 = min<unsigned_int>(local_10 + 1,local_10);
  return *puVar1;
}
