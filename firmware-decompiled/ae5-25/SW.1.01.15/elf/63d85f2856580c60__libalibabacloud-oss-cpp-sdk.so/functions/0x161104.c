// 功能：通过过程链接表转发对 std::__relocate_a_1 的调用。
// 名称：__relocate_a_1<std::__cxx11::regex_traits<char>::_RegexMask*,std::__cxx11::regex_traits<char>::_RegexMask*,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
// 地址：0x161104
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_RegexMask *
std::
__relocate_a_1<std::__cxx11::regex_traits<char>::_RegexMask*,std::__cxx11::regex_traits<char>::_RegexMask*,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
          (_RegexMask *param_1,_RegexMask *param_2,_RegexMask *param_3,allocator *param_4)

{
  _RegexMask *p_Var1;

  p_Var1 = __relocate_a_1<std::__cxx11::regex_traits<char>::_RegexMask*,std::__cxx11::regex_traits<char>::_RegexMask*,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
                     (param_1,param_2,param_3,param_4);
  return p_Var1;
}
