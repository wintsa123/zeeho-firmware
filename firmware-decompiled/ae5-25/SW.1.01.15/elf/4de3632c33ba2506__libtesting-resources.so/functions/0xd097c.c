// 功能：转发到 __uninitialized_copy<true>::__uninit_copy，把源迭代器区间搬到未初始化 testing::internal::edit_distance::EditType 存储并返回尾指针。
// 名称：uninitialized_copy<std::move_iterator<testing::internal::edit_distance::EditType*>,testing::internal::edit_distance::EditType*>
// 地址：0xd097c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000d0992 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::internal::edit_distance::EditType*
   std::uninitialized_copy<std::move_iterator<testing::internal::edit_distance::EditType*>,
   testing::internal::edit_distance::EditType*>(std::move_iterator<testing::internal::edit_distance::EditType*>,
   std::move_iterator<testing::internal::edit_distance::EditType*>,
   testing::internal::edit_distance::EditType*) */

EditType *
std::
uninitialized_copy<std::move_iterator<testing::internal::edit_distance::EditType*>,testing::internal::edit_distance::EditType*>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  EditType *pEVar1;

  pEVar1 = __uninitialized_copy<true>::
           __uninit_copy<std::move_iterator<testing::internal::edit_distance::EditType*>,testing::internal::edit_distance::EditType*>
                     (param_1,param_2,param_3);
  return pEVar1;
}
