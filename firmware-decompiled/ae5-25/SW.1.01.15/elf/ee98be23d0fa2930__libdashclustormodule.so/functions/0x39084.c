// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：Destruct
// 地址：0x39084
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<std::vector<_Pair_List, std::allocator<_Pair_List> >,
   true>::Destruct(void*) */

void QtMetaTypePrivate::
     QMetaTypeFunctionHelper<std::vector<_Pair_List,std::allocator<_Pair_List>>,true>::Destruct
               (void *param_1)

{
  if (*(void **)param_1 == (void *)0x0) {
    return;
  }
  operator_delete(*(void **)param_1);
  return;
}
