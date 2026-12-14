// 功能：把 vector<testing::internal::TraceInfo> 的 [first,last) 元素以 move_if_noexcept 语义搬到未初始化目标区间，返回搬完后的尾指针。
// 名称：__uninitialized_move_if_noexcept_a<testing::internal::TraceInfo*,testing::internal::TraceInfo*,std::allocator<testing::internal::TraceInfo>>
// 地址：0xcc904
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000cc928 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::internal::TraceInfo*
   std::__uninitialized_move_if_noexcept_a<testing::internal::TraceInfo*,
   testing::internal::TraceInfo*, std::allocator<testing::internal::TraceInfo>
   >(testing::internal::TraceInfo*, testing::internal::TraceInfo*, testing::internal::TraceInfo*,
   std::allocator<testing::internal::TraceInfo>&) */

TraceInfo *
std::
__uninitialized_move_if_noexcept_a<testing::internal::TraceInfo*,testing::internal::TraceInfo*,std::allocator<testing::internal::TraceInfo>>
          (TraceInfo *param_1,TraceInfo *param_2,TraceInfo *param_3,allocator *param_4)

{
  undefined4 uVar1;
  TraceInfo *pTVar2;

  __make_move_if_noexcept_iterator<testing::internal::TraceInfo,std::move_iterator<testing::internal::TraceInfo*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<testing::internal::TraceInfo,std::move_iterator<testing::internal::TraceInfo*>>
                    (param_2);
  pTVar2 = __uninitialized_copy_a<std::move_iterator<testing::internal::TraceInfo*>,testing::internal::TraceInfo*,testing::internal::TraceInfo>
                     (uVar1,uVar1,param_3,param_4);
  return pTVar2;
}
