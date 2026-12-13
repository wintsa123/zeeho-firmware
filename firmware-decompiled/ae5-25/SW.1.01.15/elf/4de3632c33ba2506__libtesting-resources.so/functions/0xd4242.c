// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<testing::internal::TraceInfo,testing::internal::TraceInfo>
// 地址：0xd4242
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<testing::internal::TraceInfo>
   >::construct<testing::internal::TraceInfo,
   testing::internal::TraceInfo>(std::allocator<testing::internal::TraceInfo>&,
   testing::internal::TraceInfo*, testing::internal::TraceInfo&&) */

void std::allocator_traits<std::allocator<testing::internal::TraceInfo>>::
     construct<testing::internal::TraceInfo,testing::internal::TraceInfo>
               (allocator *param_1,TraceInfo *param_2,TraceInfo *param_3)

{
  TraceInfo *pTVar1;

  pTVar1 = forward<testing::internal::TraceInfo>((type *)param_3);
  __gnu_cxx::new_allocator<testing::internal::TraceInfo>::
  construct<testing::internal::TraceInfo,testing::internal::TraceInfo>
            ((new_allocator<testing::internal::TraceInfo> *)param_1,param_2,pTVar1);
  return;
}
