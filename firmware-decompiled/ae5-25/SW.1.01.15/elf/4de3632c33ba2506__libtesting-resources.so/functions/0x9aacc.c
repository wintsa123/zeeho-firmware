// 功能：通过过程链接表转发对 std::__uninitialized_copy_a 的调用。
// 名称：__uninitialized_copy_a<std::move_iterator<testing::internal::TraceInfo*>,testing::internal::TraceInfo*,testing::internal::TraceInfo>
// 地址：0x9aacc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TraceInfo *
std::
__uninitialized_copy_a<std::move_iterator<testing::internal::TraceInfo*>,testing::internal::TraceInfo*,testing::internal::TraceInfo>
          (void)

{
  TraceInfo *pTVar1;

  pTVar1 = __uninitialized_copy_a<std::move_iterator<testing::internal::TraceInfo*>,testing::internal::TraceInfo*,testing::internal::TraceInfo>
                     ();
  return pTVar1;
}
