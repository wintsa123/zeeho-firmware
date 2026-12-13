// 功能：通过过程链接表转发对 std::vector::_S_nothrow_relocate 的调用。
// 名称：_S_nothrow_relocate
// 地址：0x9c620
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>::
     _S_nothrow_relocate(void)

{
  _S_nothrow_relocate();
  return;
}
