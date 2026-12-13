// 功能：通过过程链接表转发对 std::allocator::~allocator 的调用。
// 名称：~allocator
// 地址：0x96d3c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall std::allocator<double>::~allocator(allocator<double> *this)

{
  ~allocator(this);
  return;
}
