// 功能：经 GOT 槽 0x278f28 转发到 函数对象的调用运算符，本件的实现位于 0x23df28，实际绑定由动态链接器决定。
// 名称：operator()
// 地址：0x166ba0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::
_M_expression_term<false,false>(std::pair<bool,char>&,std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,false>&)
::{lambda(char)#1}::operator()(_lambda_char__1_ *this,char param_1)

{
  operator()(this,param_1);
  return;
}
