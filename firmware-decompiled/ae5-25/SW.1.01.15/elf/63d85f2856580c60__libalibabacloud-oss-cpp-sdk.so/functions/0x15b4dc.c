// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<std::__cxx11::regex_traits<char>::_RegexMask*,std::__cxx11::regex_traits<char>::_RegexMask*,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
// 地址：0x15b4dc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_RegexMask *
std::
__uninitialized_move_if_noexcept_a<std::__cxx11::regex_traits<char>::_RegexMask*,std::__cxx11::regex_traits<char>::_RegexMask*,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
          (_RegexMask *param_1,_RegexMask *param_2,_RegexMask *param_3,allocator *param_4)

{
  _RegexMask *p_Var1;

  p_Var1 = __uninitialized_move_if_noexcept_a<std::__cxx11::regex_traits<char>::_RegexMask*,std::__cxx11::regex_traits<char>::_RegexMask*,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
                     (param_1,param_2,param_3,param_4);
  return p_Var1;
}
