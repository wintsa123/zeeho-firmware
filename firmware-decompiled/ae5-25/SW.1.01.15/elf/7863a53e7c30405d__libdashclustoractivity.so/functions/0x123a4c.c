// 功能：功能未能确认；可见对 QList 的调用。
// 名称：Delete
// 地址：0x123a4c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<BtPhoneHistoryRecord>, true>::Delete(void*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<BtPhoneHistoryRecord>,true>::Delete
               (void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  QList<BtPhoneHistoryRecord>::~QList(param_1);
  operator_delete(param_1,4);
  return;
}
