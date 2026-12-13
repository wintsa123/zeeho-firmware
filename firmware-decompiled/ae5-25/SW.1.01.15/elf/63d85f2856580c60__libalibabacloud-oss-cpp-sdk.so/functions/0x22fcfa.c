// 功能：析构 basic_regex 对象。
// 名称：~basic_regex
// 地址：0x22fcfa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_regex<char, std::__cxx11::regex_traits<char> >::~basic_regex() */

basic_regex<char,std::__cxx11::regex_traits<char>> * __thiscall
std::__cxx11::basic_regex<char,std::__cxx11::regex_traits<char>>::~basic_regex
          (basic_regex<char,std::__cxx11::regex_traits<char>> *this)

{
  shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char>>const>::~shared_ptr
            ((shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char>>const> *)(this + 8));
  std::locale::~locale(this + 4);
  return this;
}
