// 功能：通过过程链接表转发对 std::__detail::_Compiler::_M_expression_term 的调用。
// 名称：_M_expression_term<false,true>
// 地址：0x15f3dc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool __thiscall
std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::_M_expression_term<false,true>
          (_Compiler<std::__cxx11::regex_traits<char>> *this,pair *param_1,_BracketMatcher *param_2)

{
  bool bVar1;

  bVar1 = _M_expression_term<false,true>(this,param_1,param_2);
  return bVar1;
}
