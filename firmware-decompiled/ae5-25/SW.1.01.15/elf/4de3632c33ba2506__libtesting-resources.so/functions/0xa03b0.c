// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<std::pair<char_const*,std::__cxx11::string>,std::pair<char_const*,std::__cxx11::string>>
// 地址：0xa03b0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::pair<char const*, std::__cxx11::string > >
   >::construct<std::pair<char const*, std::__cxx11::string >, std::pair<char const*,
   std::__cxx11::string > >(std::allocator<std::pair<char const*, std::__cxx11::string > >&,
   std::pair<char const*, std::__cxx11::string >*, std::pair<char const*, std::__cxx11::string >&&)
    */

void std::allocator_traits<std::allocator<std::pair<char_const*,std::__cxx11::string>>>::
     construct<std::pair<char_const*,std::__cxx11::string>,std::pair<char_const*,std::__cxx11::string>>
               (allocator *param_1,pair *param_2,pair *param_3)

{
  pair *ppVar1;

  ppVar1 = forward<std::pair<char_const*,std::__cxx11::string>>((type *)param_3);
  __gnu_cxx::new_allocator<std::pair<char_const*,std::__cxx11::string>>::
  construct<std::pair<char_const*,std::__cxx11::string>,std::pair<char_const*,std::__cxx11::string>>
            ((new_allocator<std::pair<char_const*,std::__cxx11::string>> *)param_1,param_2,ppVar1);
  return;
}
