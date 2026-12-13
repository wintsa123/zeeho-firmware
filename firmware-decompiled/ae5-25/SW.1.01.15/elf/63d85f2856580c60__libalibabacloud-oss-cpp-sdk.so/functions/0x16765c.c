// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::__cxx11::regex_traits<char>::_RegexMask_const&>
// 地址：0x16765c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_RegexMask * std::forward<std::__cxx11::regex_traits<char>::_RegexMask_const&>(type *param_1)

{
  _RegexMask *p_Var1;

  p_Var1 = forward<std::__cxx11::regex_traits<char>::_RegexMask_const&>(param_1);
  return p_Var1;
}
