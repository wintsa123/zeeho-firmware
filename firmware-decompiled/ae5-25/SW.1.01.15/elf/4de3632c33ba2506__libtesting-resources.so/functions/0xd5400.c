// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a<false,testing::internal::edit_distance::EditType_const*,testing::internal::edit_distance::EditType*>
// 地址：0xd5400
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::internal::edit_distance::EditType* std::__copy_move_a<false,
   testing::internal::edit_distance::EditType const*,
   testing::internal::edit_distance::EditType*>(testing::internal::edit_distance::EditType const*,
   testing::internal::edit_distance::EditType const*, testing::internal::edit_distance::EditType*)
    */

EditType *
std::
__copy_move_a<false,testing::internal::edit_distance::EditType_const*,testing::internal::edit_distance::EditType*>
          (EditType *param_1,EditType *param_2,EditType *param_3)

{
  EditType *pEVar1;

  pEVar1 = __copy_move<false,true,std::random_access_iterator_tag>::
           __copy_m<testing::internal::edit_distance::EditType>(param_1,param_2,param_3);
  return pEVar1;
}
