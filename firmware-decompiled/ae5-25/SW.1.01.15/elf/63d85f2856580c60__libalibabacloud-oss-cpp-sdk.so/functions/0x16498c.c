// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<__gnu_cxx::__normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask_const*,std::vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>>,std::__cxx11::regex_traits<char>::_RegexMask*>
// 地址：0x16498c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_RegexMask *
std::__uninitialized_copy<false>::
__uninit_copy<__gnu_cxx::__normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask_const*,std::vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>>,std::__cxx11::regex_traits<char>::_RegexMask*>
          (void)

{
  _RegexMask *p_Var1;

  p_Var1 = __uninit_copy<__gnu_cxx::__normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask_const*,std::vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>>,std::__cxx11::regex_traits<char>::_RegexMask*>
                     ();
  return p_Var1;
}
