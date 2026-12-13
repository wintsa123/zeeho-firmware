// 功能：通过过程链接表转发对 std::__uninitialized_default_n 的调用。
// 名称：__uninitialized_default_n<testing::internal::edit_distance::EditType*,unsigned_int>
// 地址：0x937b4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EditType *
std::__uninitialized_default_n<testing::internal::edit_distance::EditType*,unsigned_int>
          (EditType *param_1,uint param_2)

{
  EditType *pEVar1;

  pEVar1 = __uninitialized_default_n<testing::internal::edit_distance::EditType*,unsigned_int>
                     (param_1,param_2);
  return pEVar1;
}
