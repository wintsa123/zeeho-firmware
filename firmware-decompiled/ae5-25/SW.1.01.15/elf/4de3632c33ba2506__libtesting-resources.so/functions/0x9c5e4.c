// 功能：通过过程链接表转发对 std::vector::size 的调用。
// 名称：size
// 地址：0x9c5e4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<testing::Environment*,std::allocator<testing::Environment*>>::size
          (vector<testing::Environment*,std::allocator<testing::Environment*>> *this)

{
  size(this);
  return;
}
