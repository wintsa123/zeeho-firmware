// 功能：析构 pair 对象。
// 名称：~pair
// 地址：0x319cfe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<int const, std::__cxx11::string >::~pair() */

pair<int_const,std::__cxx11::string> * __thiscall
std::pair<int_const,std::__cxx11::string>::~pair(pair<int_const,std::__cxx11::string> *this)

{
  std::__cxx11::string::~string((string *)(this + 4));
  return this;
}
