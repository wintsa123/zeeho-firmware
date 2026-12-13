// 功能：功能未能确认；可见对 QList 的调用。
// 名称：Destruct
// 地址：0xa62fa
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<QPoint>, true>::Destruct(void*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<QPoint>,true>::Destruct(void *param_1)

{
  QList<QPoint>::~QList(param_1);
  return;
}
