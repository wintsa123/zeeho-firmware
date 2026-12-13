// 功能：通过过程链接表转发对 std::vector::size 的调用。
// 名称：size
// 地址：0x94d80
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
::size(vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
       *this)

{
  size(this);
  return;
}
