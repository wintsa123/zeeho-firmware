// 功能：功能未能确认；可见对 _RegexTranslatorBase 的调用。
// 名称：_RegexTranslatorBase
// 地址：0x239c0c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_RegexTranslator<std::__cxx11::regex_traits<char>, true,
   false>::_RegexTranslatorBase(std::__cxx11::regex_traits<char> const&) */

_RegexTranslator<std::__cxx11::regex_traits<char>,true,false> * __thiscall
std::__detail::_RegexTranslator<std::__cxx11::regex_traits<char>,true,false>::_RegexTranslatorBase
          (_RegexTranslator<std::__cxx11::regex_traits<char>,true,false> *this,regex_traits *param_1
          )

{
  _RegexTranslatorBase<std::__cxx11::regex_traits<char>,true,false>::_RegexTranslatorBase
            ((_RegexTranslatorBase<std::__cxx11::regex_traits<char>,true,false> *)this,param_1);
  return this;
}
