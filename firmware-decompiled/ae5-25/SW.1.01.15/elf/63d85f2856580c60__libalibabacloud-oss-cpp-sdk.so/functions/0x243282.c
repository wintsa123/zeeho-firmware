// 功能：析构 regex_traits 对象。
// 名称：~regex_traits
// 地址：0x243282
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::regex_traits<char>::~regex_traits() */

regex_traits<char> * __thiscall
std::__cxx11::regex_traits<char>::~regex_traits(regex_traits<char> *this)

{
  std::locale::~locale(this);
  return this;
}
