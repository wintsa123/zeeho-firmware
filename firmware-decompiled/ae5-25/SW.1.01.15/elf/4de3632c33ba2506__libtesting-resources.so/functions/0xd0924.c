// 功能：取 vector<testing::internal::edit_distance::EditType> 源/目标底层指针后调用 __relocate_a_1，把 [first,last) 重定位到目标区间并返回尾指针。
// 名称：__relocate_a<testing::internal::edit_distance::EditType*,testing::internal::edit_distance::EditType*,std::allocator<testing::internal::edit_distance::EditType>>
// 地址：0xd0924
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::internal::edit_distance::EditType*
   std::__relocate_a<testing::internal::edit_distance::EditType*,
   testing::internal::edit_distance::EditType*,
   std::allocator<testing::internal::edit_distance::EditType>
   >(testing::internal::edit_distance::EditType*, testing::internal::edit_distance::EditType*,
   testing::internal::edit_distance::EditType*,
   std::allocator<testing::internal::edit_distance::EditType>&) */

EditType *
std::
__relocate_a<testing::internal::edit_distance::EditType*,testing::internal::edit_distance::EditType*,std::allocator<testing::internal::edit_distance::EditType>>
          (EditType *param_1,EditType *param_2,EditType *param_3,allocator *param_4)

{
  EditType *pEVar1;
  EditType *pEVar2;
  EditType *pEVar3;

  pEVar1 = __niter_base<testing::internal::edit_distance::EditType*>(param_1);
  pEVar2 = __niter_base<testing::internal::edit_distance::EditType*>(param_2);
  pEVar3 = __niter_base<testing::internal::edit_distance::EditType*>(param_3);
  pEVar1 = (EditType *)
           __relocate_a_1<testing::internal::edit_distance::EditType,testing::internal::edit_distance::EditType>
                     (pEVar1,pEVar2,pEVar3,param_4);
  return pEVar1;
}
