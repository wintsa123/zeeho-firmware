// 功能：通过过程链接表转发对 std::vector::begin 的调用。
// 名称：begin
// 地址：0x9a4f0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::begin
          (vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>> *this)

{
  begin(this);
  return;
}
