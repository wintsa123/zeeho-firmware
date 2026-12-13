// 功能：析构 pair 对象。
// 名称：~pair
// 地址：0x348cbc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string const, Aws::Utils::DocumentView>::~pair() */

pair<std::__cxx11::string_const,Aws::Utils::DocumentView> * __thiscall
std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>::~pair
          (pair<std::__cxx11::string_const,Aws::Utils::DocumentView> *this)

{
  std::__cxx11::string::~string((string *)this);
  return this;
}
