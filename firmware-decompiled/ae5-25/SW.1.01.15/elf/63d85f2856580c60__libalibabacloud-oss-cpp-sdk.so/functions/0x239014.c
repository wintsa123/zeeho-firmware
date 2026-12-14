// 功能：实现 operator()：处理相关业务逻辑；调用 _M_apply、lambda、TEMPNAMEPLACEHOLDERVALUE、operator、tolower。
// 名称：operator()
// 地址：0x239014
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Backref_matcher<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   std::__cxx11::regex_traits<char> >::_M_apply(__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string >, __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >)::{lambda(char,
   char)#1}::TEMPNAMEPLACEHOLDERVALUE(char, char) const */

bool __thiscall
std::__detail::
_Backref_matcher<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::__cxx11::regex_traits<char>>
::
_M_apply(__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>)
::{lambda(char,char)#1}::operator()(_lambda_char_char__1_ *this,char param_1,char param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = ctype<char>::tolower(*(ctype<char> **)(this + 4),param_1);
  iVar2 = ctype<char>::tolower(*(ctype<char> **)(this + 4),param_2);
  return iVar1 == iVar2;
}
