// 功能：通过过程链接表转发对 std::pair::~pair 的调用。
// 名称：~pair
// 地址：0x304ff4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>::~pair
          (pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>> *this)

{
  ~pair(this);
  return;
}
