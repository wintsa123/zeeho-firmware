// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<testing::internal::TraceInfo*,testing::internal::TraceInfo*,std::allocator<testing::internal::TraceInfo>>
// 地址：0x93e98
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TraceInfo *
std::
__uninitialized_move_if_noexcept_a<testing::internal::TraceInfo*,testing::internal::TraceInfo*,std::allocator<testing::internal::TraceInfo>>
          (TraceInfo *param_1,TraceInfo *param_2,TraceInfo *param_3,allocator *param_4)

{
  TraceInfo *pTVar1;

  pTVar1 = __uninitialized_move_if_noexcept_a<testing::internal::TraceInfo*,testing::internal::TraceInfo*,std::allocator<testing::internal::TraceInfo>>
                     (param_1,param_2,param_3,param_4);
  return pTVar1;
}
