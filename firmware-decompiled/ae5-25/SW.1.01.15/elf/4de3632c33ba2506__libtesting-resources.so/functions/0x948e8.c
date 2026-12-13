// 功能：通过过程链接表转发对 std::vector::cend 的调用。
// 名称：cend
// 地址：0x948e8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<char*,std::allocator<char*>>::cend(vector<char*,std::allocator<char*>> *this)

{
  cend(this);
  return;
}
