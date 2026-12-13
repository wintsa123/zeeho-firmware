// 功能：通过过程链接表转发对 std::__uninitialized_default_n_1::__uninit_default_n 的调用。
// 名称：__uninit_default_n<testing::internal::edit_distance::EditType*,unsigned_int>
// 地址：0x9a88c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

EditType *
std::__uninitialized_default_n_1<true>::
__uninit_default_n<testing::internal::edit_distance::EditType*,unsigned_int>
          (EditType *param_1,uint param_2)

{
  EditType *pEVar1;

  pEVar1 = __uninit_default_n<testing::internal::edit_distance::EditType*,unsigned_int>
                     (param_1,param_2);
  return pEVar1;
}
