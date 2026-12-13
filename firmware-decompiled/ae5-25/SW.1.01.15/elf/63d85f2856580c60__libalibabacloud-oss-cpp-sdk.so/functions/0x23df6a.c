// 功能：功能未能确认；可见对 lambda、_M_add_char 的调用。
// 名称：operator()
// 地址：0x23df6a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Compiler<std::__cxx11::regex_traits<char> >::_M_expression_term<false,
   false>(std::pair<bool, char>&, std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,
   false, false>&)::{lambda()#2}::TEMPNAMEPLACEHOLDERVALUE() const */

void __thiscall
std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::
_M_expression_term<false,false>(std::pair<bool,char>&,std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,false>&)
::{lambda()#2}::operator()(_lambda___2_ *this)

{
  if (**(char **)this != '\0') {
    _BracketMatcher<std::__cxx11::regex_traits<char>,false,false>::_M_add_char
              (*(_BracketMatcher<std::__cxx11::regex_traits<char>,false,false> **)(this + 4),
               *(char *)(*(int *)this + 1));
    **(undefined1 **)this = 0;
  }
  return;
}
