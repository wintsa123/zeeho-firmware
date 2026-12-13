// 功能：allocator_traits：返回可容纳的最大元素数。
// 名称：max_size
// 地址：0xa018e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::pair<char const*, std::__cxx11::string > >
   >::max_size(std::allocator<std::pair<char const*, std::__cxx11::string > > const&) */

undefined4
std::allocator_traits<std::allocator<std::pair<char_const*,std::__cxx11::string>>>::max_size
          (allocator *param_1)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::new_allocator<std::pair<char_const*,std::__cxx11::string>>::max_size();
  return uVar1;
}
