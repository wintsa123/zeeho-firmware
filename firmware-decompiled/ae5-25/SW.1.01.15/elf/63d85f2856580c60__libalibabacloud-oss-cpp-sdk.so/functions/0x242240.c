// 功能：实现 _M_add_collate_element：设置、写入或发送数据；调用 std::__cxx11::string::data、std::__cxx11::string::size、__cxx11::regex_traits<char>::lookup_collatename<char_const*>、std::__cxx11::string::empty、__throw_regex_error，使用字符串 "Invalid collate element."，根据条件分支处理，读写参数对象字段。
// 名称：_M_add_collate_element
// 地址：0x242240
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>, true,
   false>::_M_add_collate_element(std::__cxx11::string const&) */

_BracketMatcher<std::__cxx11::regex_traits<char>,true,false> * __thiscall
std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,true,false>::_M_add_collate_element
          (_BracketMatcher<std::__cxx11::regex_traits<char>,true,false> *this,string *param_1)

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
  local_19[0] = _RegexTranslatorBase<std::__cxx11::regex_traits<char>,true,false>::_M_translate
                          ((_RegexTranslatorBase<std::__cxx11::regex_traits<char>,true,false> *)
                           (param_1 + 0x34),*pcVar2);
  vector<char,std::allocator<char>>::push_back
            ((vector<char,std::allocator<char>> *)param_1,local_19);
  return this;
}
