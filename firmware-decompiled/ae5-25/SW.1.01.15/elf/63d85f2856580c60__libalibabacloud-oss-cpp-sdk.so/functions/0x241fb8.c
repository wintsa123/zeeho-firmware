// 功能：实现 _M_make_range：处理相关业务逻辑；调用 __throw_regex_error、_M_transform、make_pair<char,char>、push_back，使用字符串 "Invalid range in bracket expression."，根据条件分支处理。
// 名称：_M_make_range
// 地址：0x241fb8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>, false,
   false>::_M_make_range(char, char) */

void __thiscall
std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,false>::_M_make_range
          (_BracketMatcher<std::__cxx11::regex_traits<char>,false,false> *this,char param_1,
          char param_2)

{
  undefined2 local_14;
  char local_12;
  char local_11 [5];

  if ((byte)param_2 < (byte)param_1) {
    __throw_regex_error(8,"Invalid range in bracket expression.");
  }
  local_12 = _RegexTranslator<std::__cxx11::regex_traits<char>,false,false>::_M_transform
                       ((_RegexTranslator<std::__cxx11::regex_traits<char>,false,false> *)
                        (this + 0x34),param_1);
  local_11[0] = _RegexTranslator<std::__cxx11::regex_traits<char>,false,false>::_M_transform
                          ((_RegexTranslator<std::__cxx11::regex_traits<char>,false,false> *)
                           (this + 0x34),param_2);
  local_14 = make_pair<char,char>(&local_12,local_11);
  vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>::push_back
            ((vector<std::pair<char,char>,std::allocator<std::pair<char,char>>> *)(this + 0x18),
             (pair *)&local_14);
  return;
}
