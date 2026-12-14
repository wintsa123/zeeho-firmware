// 功能：按元素字节数用 memmove 把 EditType 区间按位重定位到目标并返回尾指针。
// 名称：__relocate_a_1<testing::internal::edit_distance::EditType,testing::internal::edit_distance::EditType>
// 地址：0xd2184
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__is_bitwise_relocatable<testing::internal::edit_distance::EditType,
   void>::value, testing::internal::edit_distance::EditType*>::type
   std::__relocate_a_1<testing::internal::edit_distance::EditType,
   testing::internal::edit_distance::EditType>(testing::internal::edit_distance::EditType*,
   testing::internal::edit_distance::EditType*, testing::internal::edit_distance::EditType*,
   std::allocator<testing::internal::edit_distance::EditType>&) */

EditType *
std::
__relocate_a_1<testing::internal::edit_distance::EditType,testing::internal::edit_distance::EditType>
          (EditType *param_1,EditType *param_2,EditType *param_3,allocator *param_4)

{
  int iVar1;

  iVar1 = (int)param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove(param_3,param_1,iVar1 << 2);
  }
  return param_3 + iVar1 * 4;
}
