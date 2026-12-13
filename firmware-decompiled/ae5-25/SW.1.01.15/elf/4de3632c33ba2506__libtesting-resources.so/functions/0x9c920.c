// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<std::move_iterator<testing::internal::TraceInfo*>,testing::internal::TraceInfo*>
// 地址：0x9c920
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

TraceInfo *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<testing::internal::TraceInfo*>,testing::internal::TraceInfo*>(void)

{
  TraceInfo *pTVar1;

  pTVar1 = __uninit_copy<std::move_iterator<testing::internal::TraceInfo*>,testing::internal::TraceInfo*>
                     ();
  return pTVar1;
}
