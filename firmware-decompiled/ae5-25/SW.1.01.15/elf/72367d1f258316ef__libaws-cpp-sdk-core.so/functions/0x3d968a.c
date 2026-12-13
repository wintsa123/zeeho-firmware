// 功能：析构 pair 对象。
// 名称：~pair
// 地址：0x3d968a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string const, Aws::Config::Profile>::~pair() */

pair<std::__cxx11::string_const,Aws::Config::Profile> * __thiscall
std::pair<std::__cxx11::string_const,Aws::Config::Profile>::~pair
          (pair<std::__cxx11::string_const,Aws::Config::Profile> *this)

{
  Aws::Config::Profile::~Profile((Profile *)(this + 0x18));
  std::__cxx11::string::~string((string *)this);
  return this;
}
