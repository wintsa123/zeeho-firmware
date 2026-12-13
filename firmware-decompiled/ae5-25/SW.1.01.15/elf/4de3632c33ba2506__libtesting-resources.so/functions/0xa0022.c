// 功能：new_allocator：销毁指定对象。
// 名称：destroy<std::pair<char_const*,std::__cxx11::string>>
// 地址：0xa0022
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::pair<char const*, std::__cxx11::string >
   >::destroy<std::pair<char const*, std::__cxx11::string > >(std::pair<char const*,
   std::__cxx11::string >*) */

void __thiscall
__gnu_cxx::new_allocator<std::pair<char_const*,std::__cxx11::string>>::
destroy<std::pair<char_const*,std::__cxx11::string>>
          (new_allocator<std::pair<char_const*,std::__cxx11::string>> *this,pair *param_1)

{
  std::pair<char_const*,std::__cxx11::string>::~pair
            ((pair<char_const*,std::__cxx11::string> *)param_1);
  return;
}
