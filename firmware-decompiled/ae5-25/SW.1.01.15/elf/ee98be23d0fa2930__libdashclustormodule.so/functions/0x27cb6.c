// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：Delete
// 地址：0x27cb6
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<std::vector<int, std::allocator<int> >,
   true>::Delete(void*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<std::vector<int,std::allocator<int>>,true>::Delete
               (void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  if (*(void **)param_1 != (void *)0x0) {
    operator_delete(*(void **)param_1);
  }
  operator_delete(param_1,0xc);
  return;
}
