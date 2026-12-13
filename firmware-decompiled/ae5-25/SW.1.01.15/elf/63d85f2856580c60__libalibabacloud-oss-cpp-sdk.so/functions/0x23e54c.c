// 功能：功能未能确认；可见对 _M_translate、push_back 的调用。
// 名称：_M_add_char
// 地址：0x23e54c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>, false, true>::_M_add_char(char)
    */

void __thiscall
std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,true>::_M_add_char
          (_BracketMatcher<std::__cxx11::regex_traits<char>,false,true> *this,char param_1)

{
  char local_11 [5];

  local_11[0] = _RegexTranslatorBase<std::__cxx11::regex_traits<char>,false,true>::_M_translate
                          ((_RegexTranslatorBase<std::__cxx11::regex_traits<char>,false,true> *)
                           (this + 0x34),param_1);
  vector<char,std::allocator<char>>::push_back((vector<char,std::allocator<char>> *)this,local_11);
  return;
}
