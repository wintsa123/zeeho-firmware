// 功能：通过过程链接表转发对 std::__relocate_a_1 的调用。
// 名称：__relocate_a_1<testing::internal::TraceInfo*,testing::internal::TraceInfo*,std::allocator<testing::internal::TraceInfo>>
// 地址：0x97fdc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TraceInfo *
std::
__relocate_a_1<testing::internal::TraceInfo*,testing::internal::TraceInfo*,std::allocator<testing::internal::TraceInfo>>
          (TraceInfo *param_1,TraceInfo *param_2,TraceInfo *param_3,allocator *param_4)

{
  TraceInfo *pTVar1;

  pTVar1 = __relocate_a_1<testing::internal::TraceInfo*,testing::internal::TraceInfo*,std::allocator<testing::internal::TraceInfo>>
                     (param_1,param_2,param_3,param_4);
  return pTVar1;
}
