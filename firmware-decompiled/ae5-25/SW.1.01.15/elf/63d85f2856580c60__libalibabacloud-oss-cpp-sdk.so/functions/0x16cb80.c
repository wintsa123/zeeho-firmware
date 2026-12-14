// 功能：经 GOT 槽 0x27af1c 转发到 函数对象的调用运算符，本件的实现位于 0x23e5c2，实际绑定由动态链接器决定。
// 名称：operator()
// 地址：0x16cb80
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::
_M_expression_term<true,false>(std::pair<bool,char>&,std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,true,false>&)
::{lambda()#2}::operator()(_lambda___2_ *this)

{
  operator()(this);
  return;
}
