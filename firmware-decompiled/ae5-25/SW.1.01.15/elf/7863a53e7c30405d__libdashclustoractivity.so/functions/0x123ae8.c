// 功能：为 Qt 元类型实例创建存储并初始化。
// 名称：Create
// 地址：0x123ae8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<BtPhoneHistoryRecord>, true>::Create(void
   const*) */

QList<BtPhoneHistoryRecord> *
QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<BtPhoneHistoryRecord>,true>::Create(void *param_1)

{
  QList<BtPhoneHistoryRecord> *this;

  if (param_1 == (void *)0x0) {
    this = operator_new(4);
    *(undefined4 **)this = &QListData::shared_null;
  }
  else {
    this = operator_new(4);
    QList<BtPhoneHistoryRecord>::QList(this,param_1);
  }
  return this;
}
