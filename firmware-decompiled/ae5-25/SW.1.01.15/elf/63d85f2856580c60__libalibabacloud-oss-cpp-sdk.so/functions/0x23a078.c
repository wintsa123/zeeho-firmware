// 功能：构造 _CharMatcher 对象。
// 名称：_CharMatcher
// 地址：0x23a078
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_CharMatcher<std::__cxx11::regex_traits<char>, true, false>::_CharMatcher(char,
   std::__cxx11::regex_traits<char> const&) */

_CharMatcher<std::__cxx11::regex_traits<char>,true,false> * __thiscall
std::__detail::_CharMatcher<std::__cxx11::regex_traits<char>,true,false>::_CharMatcher
          (_CharMatcher<std::__cxx11::regex_traits<char>,true,false> *this,char param_1,
          regex_traits *param_2)

{
  _CharMatcher<std::__cxx11::regex_traits<char>,true,false> _Var1;

  _RegexTranslator<std::__cxx11::regex_traits<char>,true,false>::_RegexTranslatorBase
            ((_RegexTranslator<std::__cxx11::regex_traits<char>,true,false> *)this,param_2);
  _Var1 = (_CharMatcher<std::__cxx11::regex_traits<char>,true,false>)
          _RegexTranslatorBase<std::__cxx11::regex_traits<char>,true,false>::_M_translate
                    ((_RegexTranslatorBase<std::__cxx11::regex_traits<char>,true,false> *)this,
                     param_1);
  this[4] = _Var1;
  return this;
}
