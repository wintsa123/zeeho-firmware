// 功能：功能未能确认；可见对 _M_access 的调用。
// 名称：_M_access<std::__detail::_CharMatcher<std::__cxx11::regex_traits<char>,false,false>>
// 地址：0x2437ba
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_CharMatcher<std::__cxx11::regex_traits<char>, false, false> const&
   std::_Any_data::_M_access<std::__detail::_CharMatcher<std::__cxx11::regex_traits<char>, false,
   false> >() const */

_CharMatcher * __thiscall
std::_Any_data::_M_access<std::__detail::_CharMatcher<std::__cxx11::regex_traits<char>,false,false>>
          (_Any_data *this)

{
  _CharMatcher *p_Var1;

  p_Var1 = (_CharMatcher *)_M_access(this);
  return p_Var1;
}
