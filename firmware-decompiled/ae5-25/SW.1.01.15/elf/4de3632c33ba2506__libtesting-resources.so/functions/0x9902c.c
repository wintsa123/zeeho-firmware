// 功能：通过过程链接表转发对 std::vector::begin 的调用。
// 名称：begin
// 地址：0x9902c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<double,std::allocator<double>>::begin(vector<double,std::allocator<double>> *this)

{
  begin(this);
  return;
}
