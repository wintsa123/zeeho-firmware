// 功能：功能未能确认；可见对 std::__cxx11::string::data、std::__cxx11::string::size 的调用。
// 名称：_M_add_collate_element
// 地址：0x242058
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>, false,
   true>::_M_add_collate_element(std::__cxx11::string const&) */

_BracketMatcher<std::__cxx11::regex_traits<char>,false,true> * __thiscall
std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,true>::_M_add_collate_element
          (_BracketMatcher<std::__cxx11::regex_traits<char>,false,true> *this,string *param_1)

{
  int iVar1;
  char *pcVar2;
  char local_19 [5];

  pcVar2 = *(char **)(param_1 + 0x38);
  std::__cxx11::string::data();
  std::__cxx11::string::data();
  std::__cxx11::string::size();
  __cxx11::regex_traits<char>::lookup_collatename<char_const*>((char *)this,pcVar2);
  iVar1 = std::__cxx11::string::empty();
  if (iVar1 != 0) {
    __throw_regex_error(0,"Invalid collate element.");
  }
  pcVar2 = (char *)std::__cxx11::string::operator[]((uint)this);
  local_19[0] = _RegexTranslatorBase<std::__cxx11::regex_traits<char>,false,true>::_M_translate
                          ((_RegexTranslatorBase<std::__cxx11::regex_traits<char>,false,true> *)
                           (param_1 + 0x34),*pcVar2);
  vector<char,std::allocator<char>>::push_back
            ((vector<char,std::allocator<char>> *)param_1,local_19);
  return this;
}
