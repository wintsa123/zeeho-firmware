// 功能：实现 _M_access<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,false>>：处理相关业务逻辑；调用 std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>, false, false, false> >、std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,fa…
// 名称：_M_access<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,false>>
// 地址：0x24342a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>, false, false, false> const&
   std::_Any_data::_M_access<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>, false,
   false, false> >() const */

_AnyMatcher * __thiscall
std::_Any_data::
_M_access<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,false>>
          (_Any_data *this)

{
  _AnyMatcher *p_Var1;

  p_Var1 = (_AnyMatcher *)_M_access(this);
  return p_Var1;
}
