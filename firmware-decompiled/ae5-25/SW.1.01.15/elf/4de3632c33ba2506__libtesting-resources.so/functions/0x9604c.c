// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<testing::internal::TraceInfo,testing::internal::TraceInfo>
// 地址：0x9604c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<testing::internal::TraceInfo>>::
     construct<testing::internal::TraceInfo,testing::internal::TraceInfo>
               (allocator *param_1,TraceInfo *param_2,TraceInfo *param_3)

{
  construct<testing::internal::TraceInfo,testing::internal::TraceInfo>(param_1,param_2,param_3);
  return;
}
