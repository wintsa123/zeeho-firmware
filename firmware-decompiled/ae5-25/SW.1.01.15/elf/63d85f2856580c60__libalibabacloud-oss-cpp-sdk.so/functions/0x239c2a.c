// 功能：构造 _AnyMatcher 对象。
// 名称：_AnyMatcher
// 地址：0x239c2a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>, false, true,
   false>::_AnyMatcher(std::__cxx11::regex_traits<char> const&) */

_AnyMatcher<std::__cxx11::regex_traits<char>,false,true,false> * __thiscall
std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,true,false>::_AnyMatcher
          (_AnyMatcher<std::__cxx11::regex_traits<char>,false,true,false> *this,
          regex_traits *param_1)

{
  _RegexTranslator<std::__cxx11::regex_traits<char>,true,false>::_RegexTranslatorBase
            ((_RegexTranslator<std::__cxx11::regex_traits<char>,true,false> *)this,param_1);
  return this;
}
