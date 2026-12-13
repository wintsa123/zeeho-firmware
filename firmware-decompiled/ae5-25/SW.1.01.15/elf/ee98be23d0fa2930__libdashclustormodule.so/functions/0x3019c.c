// 功能：功能未能确认；可见对 QList 的调用。
// 名称：Create
// 地址：0x3019c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<BtPhonebookRecord>, true>::Create(void const*)
    */

QList<BtPhonebookRecord> *
QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<BtPhonebookRecord>,true>::Create(void *param_1)

{
  QList<BtPhonebookRecord> *this;

  if (param_1 == (void *)0x0) {
    this = operator_new(4);
    *(undefined4 **)this = &QListData::shared_null;
  }
  else {
    this = operator_new(4);
    QList<BtPhonebookRecord>::QList(this,param_1);
  }
  return this;
}
