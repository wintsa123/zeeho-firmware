// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<testing::internal::TraceInfo,testing::internal::TraceInfo_const&>
// 地址：0xc7ab0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<testing::internal::TraceInfo>
   >::construct<testing::internal::TraceInfo, testing::internal::TraceInfo
   const&>(std::allocator<testing::internal::TraceInfo>&, testing::internal::TraceInfo*,
   testing::internal::TraceInfo const&) */

void std::allocator_traits<std::allocator<testing::internal::TraceInfo>>::
     construct<testing::internal::TraceInfo,testing::internal::TraceInfo_const&>
               (allocator *param_1,TraceInfo *param_2,TraceInfo *param_3)

{
  TraceInfo *pTVar1;

  pTVar1 = forward<testing::internal::TraceInfo_const&>((type *)param_3);
  __gnu_cxx::new_allocator<testing::internal::TraceInfo>::
  construct<testing::internal::TraceInfo,testing::internal::TraceInfo_const&>
            ((new_allocator<testing::internal::TraceInfo> *)param_1,param_2,pTVar1);
  return;
}
