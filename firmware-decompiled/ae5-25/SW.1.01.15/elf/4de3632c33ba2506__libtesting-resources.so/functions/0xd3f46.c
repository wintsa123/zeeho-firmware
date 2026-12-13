// 功能：功能未能确认；可见对 base 的调用。
// 名称：__miter_base<testing::internal::edit_distance::EditType*>
// 地址：0xd3f46
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* decltype (__miter_base(({parm#1}.base)()))
   std::__miter_base<testing::internal::edit_distance::EditType*>(std::move_iterator<testing::internal::edit_distance::EditType*>)
    */

EditType * std::__miter_base<testing::internal::edit_distance::EditType*>(undefined4 param_1)

{
  EditType *pEVar1;
  undefined4 local_c;

  local_c = param_1;
  pEVar1 = (EditType *)
           move_iterator<testing::internal::edit_distance::EditType*>::base
                     ((move_iterator<testing::internal::edit_distance::EditType*> *)&local_c);
  pEVar1 = __miter_base<testing::internal::edit_distance::EditType*>(pEVar1);
  return pEVar1;
}
