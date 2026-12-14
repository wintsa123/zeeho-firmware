// 功能：取 vector<testing::internal::TraceInfo> 源/目标底层指针后调用 __relocate_a_1，把 [first,last) 重定位到目标区间并返回尾指针。
// 名称：__relocate_a<testing::internal::TraceInfo*,testing::internal::TraceInfo*,std::allocator<testing::internal::TraceInfo>>
// 地址：0xd133e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::internal::TraceInfo* std::__relocate_a<testing::internal::TraceInfo*,
   testing::internal::TraceInfo*, std::allocator<testing::internal::TraceInfo>
   >(testing::internal::TraceInfo*, testing::internal::TraceInfo*, testing::internal::TraceInfo*,
   std::allocator<testing::internal::TraceInfo>&) */

TraceInfo *
std::
__relocate_a<testing::internal::TraceInfo*,testing::internal::TraceInfo*,std::allocator<testing::internal::TraceInfo>>
          (TraceInfo *param_1,TraceInfo *param_2,TraceInfo *param_3,allocator *param_4)

{
  TraceInfo *pTVar1;
  TraceInfo *pTVar2;
  TraceInfo *pTVar3;

  pTVar1 = __niter_base<testing::internal::TraceInfo*>(param_1);
  pTVar2 = __niter_base<testing::internal::TraceInfo*>(param_2);
  pTVar3 = __niter_base<testing::internal::TraceInfo*>(param_3);
  pTVar1 = __relocate_a_1<testing::internal::TraceInfo*,testing::internal::TraceInfo*,std::allocator<testing::internal::TraceInfo>>
                     (pTVar1,pTVar2,pTVar3,param_4);
  return pTVar1;
}
