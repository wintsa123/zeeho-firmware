// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a2<true,testing::internal::edit_distance::EditType*,testing::internal::edit_distance::EditType*>
// 地址：0xd3f68
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::internal::edit_distance::EditType* std::__copy_move_a2<true,
   testing::internal::edit_distance::EditType*,
   testing::internal::edit_distance::EditType*>(testing::internal::edit_distance::EditType*,
   testing::internal::edit_distance::EditType*, testing::internal::edit_distance::EditType*) */

EditType *
std::
__copy_move_a2<true,testing::internal::edit_distance::EditType*,testing::internal::edit_distance::EditType*>
          (EditType *param_1,EditType *param_2,EditType *param_3)

{
  EditType *pEVar1;
  EditType *pEVar2;
  EditType *pEVar3;
  EditType *local_1c;
  EditType *local_18;
  EditType *local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  pEVar1 = __niter_base<testing::internal::edit_distance::EditType*>(param_1);
  pEVar2 = __niter_base<testing::internal::edit_distance::EditType*>(local_18);
  pEVar3 = __niter_base<testing::internal::edit_distance::EditType*>(local_1c);
  pEVar1 = __copy_move_a<true,testing::internal::edit_distance::EditType*,testing::internal::edit_distance::EditType*>
                     (pEVar1,pEVar2,pEVar3);
  pEVar1 = __niter_wrap<testing::internal::edit_distance::EditType*>(&local_1c,pEVar1);
  return pEVar1;
}
