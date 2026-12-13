// 功能：将输入区间的元素复制到目标区间。
// 名称：copy<std::move_iterator<testing::internal::edit_distance::EditType*>,testing::internal::edit_distance::EditType*>
// 地址：0xd3488
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::internal::edit_distance::EditType*
   std::copy<std::move_iterator<testing::internal::edit_distance::EditType*>,
   testing::internal::edit_distance::EditType*>(std::move_iterator<testing::internal::edit_distance::EditType*>,
   std::move_iterator<testing::internal::edit_distance::EditType*>,
   testing::internal::edit_distance::EditType*) */

EditType *
std::
copy<std::move_iterator<testing::internal::edit_distance::EditType*>,testing::internal::edit_distance::EditType*>
          (undefined4 param_1,undefined4 param_2,EditType *param_3)

{
  EditType *pEVar1;
  EditType *pEVar2;

  pEVar1 = (EditType *)__miter_base<testing::internal::edit_distance::EditType*>(param_1);
  pEVar2 = (EditType *)__miter_base<testing::internal::edit_distance::EditType*>(param_2);
  pEVar1 = __copy_move_a2<true,testing::internal::edit_distance::EditType*,testing::internal::edit_distance::EditType*>
                     (pEVar1,pEVar2,param_3);
  return pEVar1;
}
