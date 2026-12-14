// 功能：把 n 个 EditType 值初始化为 0 并返回尾指针。
// 名称：__uninit_default_n<testing::internal::edit_distance::EditType*,unsigned_int>
// 地址：0xd07ee
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::edit_distance::EditType*
   std::__uninitialized_default_n_1<true>::__uninit_default_n<testing::internal::edit_distance::EditType*,
   unsigned int>(testing::internal::edit_distance::EditType*, unsigned int) */

EditType *
std::__uninitialized_default_n_1<true>::
__uninit_default_n<testing::internal::edit_distance::EditType*,unsigned_int>
          (EditType *param_1,uint param_2)

{
  EditType *pEVar1;
  undefined4 local_c;

  local_c = 0;
  pEVar1 = fill_n<testing::internal::edit_distance::EditType*,unsigned_int,testing::internal::edit_distance::EditType>
                     (param_1,param_2,(EditType *)&local_c);
  return pEVar1;
}
