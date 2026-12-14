// 功能：实现 _M_apply：处理相关业务逻辑；调用 getloc、std::use_facet<std::ctype<char>>、std::locale::~locale、_lambda、__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>，根据条件分支处理。
// 名称：_M_apply
// 地址：0x239058
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Backref_matcher<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   std::__cxx11::regex_traits<char> >::_M_apply(__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string >, __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >) */

bool __thiscall
std::__detail::
_Backref_matcher<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::__cxx11::regex_traits<char>>
::_M_apply(_Backref_matcher<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::__cxx11::regex_traits<char>>
           *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  bool bVar1;
  locale alStack_18 [4];
  _Backref_matcher<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::__cxx11::regex_traits<char>>
  *local_14;
  ctype *local_10;
  ctype *local_c;

  if (*this == (_Backref_matcher<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::__cxx11::regex_traits<char>>
                )0x1) {
    __cxx11::regex_traits<char>::getloc();
    local_c = std::use_facet<std::ctype<char>>(alStack_18);
    std::locale::~locale(alStack_18);
    local_10 = local_c;
    local_14 = this;
    bVar1 = __equal4<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::__detail::_Backref_matcher<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::__cxx11::regex_traits<char>>::_M_apply(__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>)::_lambda(char,char)_1_>
                      (param_2,param_3,param_4,param_5,this,local_c);
  }
  else {
    bVar1 = __equal4<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>
                      (param_2,param_3,param_4,param_5);
  }
  return bVar1;
}
