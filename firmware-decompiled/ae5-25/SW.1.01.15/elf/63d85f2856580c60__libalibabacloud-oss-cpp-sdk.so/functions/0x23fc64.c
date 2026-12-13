// 功能：功能未能确认；可见对 _M_access 的调用。
// 名称：_M_access<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,false>*>
// 地址：0x23fc64
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>, false, false, false>*&
   std::_Any_data::_M_access<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>, false,
   false, false>*>() */

_AnyMatcher ** __thiscall
std::_Any_data::
_M_access<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,false>*>
          (_Any_data *this)

{
  _AnyMatcher **pp_Var1;

  pp_Var1 = (_AnyMatcher **)_M_access(this);
  return pp_Var1;
}
