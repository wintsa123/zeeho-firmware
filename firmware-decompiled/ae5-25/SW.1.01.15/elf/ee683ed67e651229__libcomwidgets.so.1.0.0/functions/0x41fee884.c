// 功能：功能未能确认；可见对 QList 的调用。
// 名称：Destruct
// 地址：0x41fee884
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<int>, true>::Destruct(void*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<int>,true>::Destruct(void *param_1)

{
  QList<int>::~QList(param_1);
  return;
}
