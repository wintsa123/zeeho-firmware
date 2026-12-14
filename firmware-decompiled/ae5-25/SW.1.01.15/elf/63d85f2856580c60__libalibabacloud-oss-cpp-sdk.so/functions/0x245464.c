// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>。
// 名称：_S_do_relocate
// 地址：0x245464
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::regex_traits<char>::_RegexMask,
   std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>
   >::_S_do_relocate(std::__cxx11::regex_traits<char>::_RegexMask*,
   std::__cxx11::regex_traits<char>::_RegexMask*, std::__cxx11::regex_traits<char>::_RegexMask*,
   std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>&, std::integral_constant<bool,
   true>) */

_RegexMask *
std::
vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
::_S_do_relocate(_RegexMask *param_1,_RegexMask *param_2,_RegexMask *param_3,allocator *param_4)

{
  _RegexMask *p_Var1;

  p_Var1 = __relocate_a<std::__cxx11::regex_traits<char>::_RegexMask*,std::__cxx11::regex_traits<char>::_RegexMask*,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
                     (param_1,param_2,param_3,param_4);
  return p_Var1;
}
