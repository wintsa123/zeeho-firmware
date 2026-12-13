// 功能：通过过程链接表转发对 std::vector::_M_realloc_insert 的调用。
// 名称：_M_realloc_insert<testing::Environment*const&>
// 地址：0x9a1f0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<testing::Environment*,std::allocator<testing::Environment*>>::
_M_realloc_insert<testing::Environment*const&>(void)

{
  _M_realloc_insert<testing::Environment*const&>();
  return;
}
