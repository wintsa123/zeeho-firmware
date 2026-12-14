// 功能：QtPrivate::QMetaTypeFunctionHelper<QSequentialIterableImpl,true>::Delete：指针非空时按 0x38 字节调用 operator_delete 释放。
// 名称：Delete
// 地址：0x41fee65a
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QtMetaTypePrivate::QSequentialIterableImpl,
   true>::Delete(void*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<QtMetaTypePrivate::QSequentialIterableImpl,true>::
     Delete(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  operator_delete(param_1,0x38);
  return;
}
