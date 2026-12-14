// 功能：QtPrivate::QMetaTypeFunctionHelper<QList<int>,true>::Delete：指针非空时先析构 QList<int> 再 operator_delete(...,4)。
// 名称：Delete
// 地址：0x41fee888
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<int>, true>::Delete(void*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<int>,true>::Delete(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  QList<int>::~QList(param_1);
  operator_delete(param_1,4);
  return;
}
