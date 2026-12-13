// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>
// 地址：0x15fad8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_StateSeq * std::forward<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>(type *param_1)

{
  _StateSeq *p_Var1;

  p_Var1 = forward<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>(param_1);
  return p_Var1;
}
