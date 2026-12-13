// 功能：通过过程链接表转发对 std::vector::_M_insert_aux 的调用。
// 名称：_M_insert_aux<testing::TestSuite*>
// 地址：0x96a54
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::
_M_insert_aux<testing::TestSuite*>(void)

{
  _M_insert_aux<testing::TestSuite*>();
  return;
}
