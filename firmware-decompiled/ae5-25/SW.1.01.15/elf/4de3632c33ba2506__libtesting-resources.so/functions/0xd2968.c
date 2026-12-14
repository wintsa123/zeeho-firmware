// 功能：循环对 [first,last) 内每个 TraceInfo 调用 __relocate_object_a<TraceInfo> 搬到目标位置，返回尾指针。
// 名称：__relocate_a_1<testing::internal::TraceInfo*,testing::internal::TraceInfo*,std::allocator<testing::internal::TraceInfo>>
// 地址：0xd2968
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::internal::TraceInfo* std::__relocate_a_1<testing::internal::TraceInfo*,
   testing::internal::TraceInfo*, std::allocator<testing::internal::TraceInfo>
   >(testing::internal::TraceInfo*, testing::internal::TraceInfo*, testing::internal::TraceInfo*,
   std::allocator<testing::internal::TraceInfo>&) */

TraceInfo *
std::
__relocate_a_1<testing::internal::TraceInfo*,testing::internal::TraceInfo*,std::allocator<testing::internal::TraceInfo>>
          (TraceInfo *param_1,TraceInfo *param_2,TraceInfo *param_3,allocator *param_4)

{
  TraceInfo *pTVar1;
  TraceInfo *pTVar2;
  TraceInfo *local_1c;
  TraceInfo *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0x20) {
    pTVar1 = __addressof<testing::internal::TraceInfo>(local_14);
    pTVar2 = __addressof<testing::internal::TraceInfo>(local_1c);
    __relocate_object_a<testing::internal::TraceInfo,testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>
              (pTVar1,pTVar2,param_4);
    local_14 = local_14 + 0x20;
  }
  return local_14;
}
