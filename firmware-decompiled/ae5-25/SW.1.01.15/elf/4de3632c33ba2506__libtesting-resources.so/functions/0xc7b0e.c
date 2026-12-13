// 功能：直接返回常量 1。
// 名称：_S_nothrow_relocate
// 地址：0xc7b0e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::internal::TraceInfo, std::allocator<testing::internal::TraceInfo>
   >::_S_nothrow_relocate(std::integral_constant<bool, true>) */

undefined4
std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>::
_S_nothrow_relocate(void)

{
  return 1;
}
