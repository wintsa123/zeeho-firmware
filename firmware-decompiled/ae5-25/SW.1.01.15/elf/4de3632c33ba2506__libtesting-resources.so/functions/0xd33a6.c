// 功能：循环把 EditType 区间 [first, first+n) 赋值为给定值并返回尾指针。
// 名称：__fill_n_a<testing::internal::edit_distance::EditType*,unsigned_int,testing::internal::edit_distance::EditType>
// 地址：0xd33a6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* __gnu_cxx::__enable_if<!std::__is_scalar<testing::internal::edit_distance::EditType>::__value,
   testing::internal::edit_distance::EditType*>::__type
   std::__fill_n_a<testing::internal::edit_distance::EditType*, unsigned int,
   testing::internal::edit_distance::EditType>(testing::internal::edit_distance::EditType*, unsigned
   int, testing::internal::edit_distance::EditType const&) */

EditType *
std::
__fill_n_a<testing::internal::edit_distance::EditType*,unsigned_int,testing::internal::edit_distance::EditType>
          (EditType *param_1,uint param_2,EditType *param_3)

{
  EditType *local_14;
  uint local_c;

  local_14 = param_1;
  for (local_c = param_2; local_c != 0; local_c = local_c - 1) {
    *(undefined4 *)local_14 = *(undefined4 *)param_3;
    local_14 = local_14 + 4;
  }
  return local_14;
}
