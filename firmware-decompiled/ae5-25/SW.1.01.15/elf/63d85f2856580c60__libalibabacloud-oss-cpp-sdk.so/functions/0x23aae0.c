// 功能：构造 _BracketMatcher 对象。
// 名称：_BracketMatcher
// 地址：0x23aae0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>, true,
   false>::_BracketMatcher(bool, std::__cxx11::regex_traits<char> const&) */

_BracketMatcher<std::__cxx11::regex_traits<char>,true,false> * __thiscall
std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,true,false>::_BracketMatcher
          (_BracketMatcher<std::__cxx11::regex_traits<char>,true,false> *this,bool param_1,
          regex_traits *param_2)

{
  vector<char,std::allocator<char>>::vector((vector<char,std::allocator<char>> *)this);
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0xc));
  vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>::vector
            ((vector<std::pair<char,char>,std::allocator<std::pair<char,char>>> *)(this + 0x18));
  vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
  ::vector((vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
            *)(this + 0x24));
  __cxx11::regex_traits<char>::_RegexMask::_RegexMask((_RegexMask *)(this + 0x30),0,'\0');
  _RegexTranslator<std::__cxx11::regex_traits<char>,true,false>::_RegexTranslatorBase
            ((_RegexTranslator<std::__cxx11::regex_traits<char>,true,false> *)(this + 0x34),param_2)
  ;
  *(regex_traits **)(this + 0x38) = param_2;
  this[0x3c] = (_BracketMatcher<std::__cxx11::regex_traits<char>,true,false>)param_1;
  bitset<256u>::bitset((bitset<256u> *)(this + 0x40));
  return this;
}
