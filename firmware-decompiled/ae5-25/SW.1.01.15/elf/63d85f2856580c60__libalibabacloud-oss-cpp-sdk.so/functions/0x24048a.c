// 功能：实现 _M_access<std::__detail::_CharMatcher<std::__cxx11::regex_traits<char>,false,false>*>：处理相关业务逻辑；调用 std::__detail::_CharMatcher<std::__cxx11::regex_traits<char>, false, false>*>、std::__detail::_CharMatcher<std::__cxx11::regex_traits<char>,false,false>*>、_M…
// 名称：_M_access<std::__detail::_CharMatcher<std::__cxx11::regex_traits<char>,false,false>*>
// 地址：0x24048a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_CharMatcher<std::__cxx11::regex_traits<char>, false, false>*&
   std::_Any_data::_M_access<std::__detail::_CharMatcher<std::__cxx11::regex_traits<char>, false,
   false>*>() */

_CharMatcher ** __thiscall
std::_Any_data::
_M_access<std::__detail::_CharMatcher<std::__cxx11::regex_traits<char>,false,false>*>
          (_Any_data *this)

{
  _CharMatcher **pp_Var1;

  pp_Var1 = (_CharMatcher **)_M_access(this);
  return pp_Var1;
}
