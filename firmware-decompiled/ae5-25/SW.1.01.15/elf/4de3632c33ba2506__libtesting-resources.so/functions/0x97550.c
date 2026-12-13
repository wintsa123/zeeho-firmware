// 功能：通过过程链接表转发对 std::__uninitialized_default_n_a 的调用。
// 名称：__uninitialized_default_n_a<testing::internal::edit_distance::EditType*,unsigned_int,testing::internal::edit_distance::EditType>
// 地址：0x97550
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EditType *
std::
__uninitialized_default_n_a<testing::internal::edit_distance::EditType*,unsigned_int,testing::internal::edit_distance::EditType>
          (EditType *param_1,uint param_2,allocator *param_3)

{
  EditType *pEVar1;

  pEVar1 = __uninitialized_default_n_a<testing::internal::edit_distance::EditType*,unsigned_int,testing::internal::edit_distance::EditType>
                     (param_1,param_2,param_3);
  return pEVar1;
}
