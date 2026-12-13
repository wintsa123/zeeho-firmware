// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,std::locale_const&,std::regex_constants::syntax_option_type&>
// 地址：0x1627e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>::
construct<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,std::locale_const&,std::regex_constants::syntax_option_type&>
          (new_allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>> *this,_NFA *param_1,
          locale *param_2,syntax_option_type *param_3)

{
  construct<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,std::locale_const&,std::regex_constants::syntax_option_type&>
            (this,param_1,param_2,param_3);
  return;
}
