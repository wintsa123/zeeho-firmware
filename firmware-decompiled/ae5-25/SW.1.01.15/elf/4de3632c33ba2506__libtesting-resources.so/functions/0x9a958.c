// 功能：通过过程链接表转发对 std::fill_n 的调用。
// 名称：fill_n<testing::internal::edit_distance::EditType*,unsigned_int,testing::internal::edit_distance::EditType>
// 地址：0x9a958
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EditType *
std::
fill_n<testing::internal::edit_distance::EditType*,unsigned_int,testing::internal::edit_distance::EditType>
          (EditType *param_1,uint param_2,EditType *param_3)

{
  EditType *pEVar1;

  pEVar1 = fill_n<testing::internal::edit_distance::EditType*,unsigned_int,testing::internal::edit_distance::EditType>
                     (param_1,param_2,param_3);
  return pEVar1;
}
