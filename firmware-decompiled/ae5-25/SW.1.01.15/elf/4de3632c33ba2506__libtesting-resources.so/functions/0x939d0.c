// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<testing::internal::TraceInfo>
// 地址：0x939d0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<testing::internal::TraceInfo>>::
     destroy<testing::internal::TraceInfo>(allocator *param_1,TraceInfo *param_2)

{
  destroy<testing::internal::TraceInfo>(param_1,param_2);
  return;
}
