// 功能：通过过程链接表转发对 std::vector::cend 的调用。
// 名称：cend
// 地址：0x9cb6c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::cend
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this)

{
  cend(this);
  return;
}
