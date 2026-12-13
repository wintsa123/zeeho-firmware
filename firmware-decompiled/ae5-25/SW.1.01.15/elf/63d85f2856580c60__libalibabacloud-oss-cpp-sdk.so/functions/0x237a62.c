// 功能：析构 _BracketMatcher 对象。
// 名称：~_BracketMatcher
// 地址：0x237a62
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>, false, true>::~_BracketMatcher()
    */

_BracketMatcher<std::__cxx11::regex_traits<char>,false,true> * __thiscall
std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,true>::~_BracketMatcher
          (_BracketMatcher<std::__cxx11::regex_traits<char>,false,true> *this)

{
  vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
  ::~vector((vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
             *)(this + 0x24));
  vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
  ::~vector((vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
             *)(this + 0x18));
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0xc));
  vector<char,std::allocator<char>>::~vector((vector<char,std::allocator<char>> *)this);
  return this;
}
