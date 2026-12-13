// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_m<testing::internal::edit_distance::EditType>
// 地址：0xd54e6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::edit_distance::EditType* std::__copy_move<false, true,
   std::random_access_iterator_tag>::__copy_m<testing::internal::edit_distance::EditType>(testing::internal::edit_distance::EditType
   const*, testing::internal::edit_distance::EditType const*,
   testing::internal::edit_distance::EditType*) */

EditType *
std::__copy_move<false,true,std::random_access_iterator_tag>::
__copy_m<testing::internal::edit_distance::EditType>
          (EditType *param_1,EditType *param_2,EditType *param_3)

{
  int iVar1;

  iVar1 = (int)param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove(param_3,param_1,iVar1 << 2);
  }
  return param_3 + iVar1 * 4;
}
