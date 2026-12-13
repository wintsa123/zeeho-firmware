// 功能：析构 pair 对象。
// 名称：~pair
// 地址：0x36b0dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string const, Aws::Utils::Json::JsonView>::~pair() */

pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView> * __thiscall
std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>::~pair
          (pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView> *this)

{
  std::__cxx11::string::~string((string *)this);
  return this;
}
