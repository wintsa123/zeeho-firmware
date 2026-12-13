// 功能：通过过程链接表转发对 std::vector::front 的调用。
// 名称：front
// 地址：0x95680
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::front
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this)

{
  front(this);
  return;
}
