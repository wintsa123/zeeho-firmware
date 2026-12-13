// 功能：功能未能确认；可见对 QList 的调用。
// 名称：Destruct
// 地址：0x123a48
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<BtPhoneHistoryRecord>, true>::Destruct(void*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<BtPhoneHistoryRecord>,true>::Destruct
               (void *param_1)

{
  QList<BtPhoneHistoryRecord>::~QList(param_1);
  return;
}
