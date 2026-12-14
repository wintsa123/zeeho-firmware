// 功能：销毁 [first,last) 区间内 EditType 元素的 std::_Destroy 包装。
// 名称：_Destroy<testing::internal::edit_distance::EditType*,testing::internal::edit_distance::EditType>
// 地址：0xc5a72
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<testing::internal::edit_distance::EditType*,
   testing::internal::edit_distance::EditType>(testing::internal::edit_distance::EditType*,
   testing::internal::edit_distance::EditType*,
   std::allocator<testing::internal::edit_distance::EditType>&) */

void std::
     _Destroy<testing::internal::edit_distance::EditType*,testing::internal::edit_distance::EditType>
               (EditType *param_1,EditType *param_2,allocator *param_3)

{
  _Destroy<testing::internal::edit_distance::EditType*>(param_1,param_2);
  return;
}
