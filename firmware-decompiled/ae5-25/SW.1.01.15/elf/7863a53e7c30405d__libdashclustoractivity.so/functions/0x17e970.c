// 功能：功能未能确认；可见对 QSharedPointer 的调用。
// 名称：Delete
// 地址：0x17e970
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QSharedPointer<MyQGraphicsPixmapItem>,
   true>::Delete(void*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<QSharedPointer<MyQGraphicsPixmapItem>,true>::Delete
               (void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer(param_1);
  operator_delete(param_1,8);
  return;
}
