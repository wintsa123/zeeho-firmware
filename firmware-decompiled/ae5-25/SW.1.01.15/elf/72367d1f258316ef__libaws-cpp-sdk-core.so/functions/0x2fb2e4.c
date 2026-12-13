// 功能：通过过程链接表转发对 std::pair::~pair 的调用。
// 名称：~pair
// 地址：0x2fb2e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::pair<std::__cxx11::string_const,long_long>::~pair
          (pair<std::__cxx11::string_const,long_long> *this)

{
  ~pair(this);
  return;
}
