// 功能：构造 _CharMatcher 对象。
// 名称：_CharMatcher
// 地址：0x239f44
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_CharMatcher<std::__cxx11::regex_traits<char>, false, false>::_CharMatcher(char,
   std::__cxx11::regex_traits<char> const&) */

regex_traits *
std::__detail::_CharMatcher<std::__cxx11::regex_traits<char>,false,false>::_CharMatcher
          (char param_1,regex_traits *param_2)

{
  regex_traits rVar1;
  regex_traits *this;

  this = (regex_traits *)(int)param_1;
  _RegexTranslator<std::__cxx11::regex_traits<char>,false,false>::_RegexTranslator(this);
  rVar1 = (regex_traits)
          _RegexTranslator<std::__cxx11::regex_traits<char>,false,false>::_M_translate
                    ((_RegexTranslator<std::__cxx11::regex_traits<char>,false,false> *)this,
                     (char)param_2);
  this[1] = rVar1;
  return this;
}
