// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<testing::internal::edit_distance::EditType*>
// 地址：0x97424
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EditType * std::__niter_base<testing::internal::edit_distance::EditType*>(EditType *param_1)

{
  EditType *pEVar1;

  pEVar1 = __niter_base<testing::internal::edit_distance::EditType*>(param_1);
  return pEVar1;
}
