// 功能：功能未能确认；可见对 QList 的调用。
// 名称：Destruct
// 地址：0xba3ee
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<QString>, true>::Destruct(void*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<QString>,true>::Destruct(void *param_1)

{
  QList<QString>::~QList(param_1);
  return;
}
