// 功能：vector<pair<char const*,string>>::_S_max_size：计算向量可容纳的最大元素数。
// 名称：_S_max_size
// 地址：0xa0054
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<std::pair<char const*, std::__cxx11::string >, std::allocator<std::pair<char const*,
   std::__cxx11::string > > >::_S_max_size(std::allocator<std::pair<char const*,
   std::__cxx11::string > > const&) */

uint std::
     vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
     ::_S_max_size(allocator *param_1)

{
  uint *puVar1;
  uint local_10 [2];

  local_10[1] = 0x4924924;
  local_10[0] = allocator_traits<std::allocator<std::pair<char_const*,std::__cxx11::string>>>::
                max_size(param_1);
  puVar1 = min<unsigned_int>(local_10 + 1,local_10);
  return *puVar1;
}
