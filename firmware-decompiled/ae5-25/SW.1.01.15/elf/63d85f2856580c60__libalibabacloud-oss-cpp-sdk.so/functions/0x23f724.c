// 功能：实现 equal<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator…：检查条件或比较数据并返回判断结果；调用 _M_apply、lambda、_lambda、operator，根据条件分支处理，包含循环遍历。
// 名称：equal<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::__detail::_Backref_matcher<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::__cxx11::regex_traits<char>>::_M_apply(__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>)::{lambda(char,char)#1}>
// 地址：0x23f724
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::equal<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   std::__detail::_Backref_matcher<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   std::__cxx11::regex_traits<char> >::_M_apply(__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string >, __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >)::{lambda(char,
   char)#1}>(__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   std::__detail::_Backref_matcher<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   std::__cxx11::regex_traits<char> >::_M_apply(__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string >, __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >)::{lambda(char, char)#1}) */

bool std::
     equal<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::__detail::_Backref_matcher<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::__cxx11::regex_traits<char>>::_M_apply(__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>)::_lambda(char,char)_1_>
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  char cVar2;
  char *pcVar3;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c [2];
  undefined4 local_4;

  local_24 = param_3;
  local_20 = param_2;
  local_1c[0] = param_1;
  local_4 = param_4;
  while( true ) {
    bVar1 = __gnu_cxx::operator!=((__normal_iterator *)local_1c,(__normal_iterator *)&local_20);
    if (!bVar1) {
      return true;
    }
    pcVar3 = (char *)__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::operator*
                               ((__normal_iterator<char_const*,std::__cxx11::string> *)local_1c);
    cVar2 = *pcVar3;
    pcVar3 = (char *)__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::operator*
                               ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_24);
    cVar2 = __detail::
            _Backref_matcher<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::__cxx11::regex_traits<char>>
            ::
            _M_apply(__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>)
            ::{lambda(char,char)#1}::operator()((_lambda_char_char__1_ *)&local_4,cVar2,*pcVar3);
    if (cVar2 != '\x01') break;
    __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::operator++
              ((__normal_iterator<char_const*,std::__cxx11::string> *)local_1c);
    __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::operator++
              ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_24);
  }
  return false;
}
