// 功能：通过过程链接表转发对 std::initializer_list::size 的调用。
// 名称：size
// 地址：0x16ea40
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::initializer_list<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::size
          (initializer_list<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *this)

{
  size(this);
  return;
}
