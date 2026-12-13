// 功能：为 Qt 元类型实例创建存储并初始化。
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
