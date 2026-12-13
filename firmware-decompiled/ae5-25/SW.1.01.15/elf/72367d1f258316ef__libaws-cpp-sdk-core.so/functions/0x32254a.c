// 功能：析构 pair 对象。
// 名称：~pair
// 地址：0x32254a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string const, long long>::~pair() */

pair<std::__cxx11::string_const,long_long> * __thiscall
std::pair<std::__cxx11::string_const,long_long>::~pair
          (pair<std::__cxx11::string_const,long_long> *this)

{
  std::__cxx11::string::~string((string *)this);
  return this;
}
