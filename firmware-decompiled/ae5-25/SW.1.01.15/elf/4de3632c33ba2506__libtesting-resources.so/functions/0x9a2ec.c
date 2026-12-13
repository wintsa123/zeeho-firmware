// 功能：通过过程链接表转发对 std::vector::begin 的调用。
// 名称：begin
// 地址：0x9a2ec
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::begin
          (vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *this)

{
  begin(this);
  return;
}
