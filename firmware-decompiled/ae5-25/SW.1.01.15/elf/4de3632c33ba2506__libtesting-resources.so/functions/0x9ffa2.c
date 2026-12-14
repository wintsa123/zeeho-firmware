// 功能：vector<pair<char const*,string>>::_S_do_relocate：对区间执行移动并析构旧元素的搬移实现。
// 名称：_S_do_relocate
// 地址：0x9ffa2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<std::pair<char const*, std::__cxx11::string >, std::allocator<std::pair<char const*,
   std::__cxx11::string > > >::_S_do_relocate(std::pair<char const*, std::__cxx11::string >*,
   std::pair<char const*, std::__cxx11::string >*, std::pair<char const*, std::__cxx11::string >*,
   std::allocator<std::pair<char const*, std::__cxx11::string > >&, std::integral_constant<bool,
   true>) */

pair * std::
       vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
       ::_S_do_relocate(pair *param_1,pair *param_2,pair *param_3,allocator *param_4)

{
  pair *ppVar1;

  ppVar1 = __relocate_a<std::pair<char_const*,std::__cxx11::string>*,std::pair<char_const*,std::__cxx11::string>*,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
                     (param_1,param_2,param_3,param_4);
  return ppVar1;
}
