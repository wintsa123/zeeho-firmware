// 功能：功能未能确认；可见对 QList 的调用。
// 名称：Construct
// 地址：0x123ac4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<BtPhoneHistoryRecord>, true>::Construct(void*,
   void const*) */

void * QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<BtPhoneHistoryRecord>,true>::Construct
                 (void *param_1,void *param_2)

{
  if (param_2 == (void *)0x0) {
    *(undefined4 **)param_1 = &QListData::shared_null;
  }
  else {
    QList<BtPhoneHistoryRecord>::QList(param_1,param_2);
  }
  return param_1;
}
