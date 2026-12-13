// 功能：功能未能确认；可见对 QList 的调用。
// 名称：Create
// 地址：0xa63d4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<QPoint>, true>::Create(void const*) */

QList<QPoint> *
QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<QPoint>,true>::Create(void *param_1)

{
  QList<QPoint> *this;

  if (param_1 == (void *)0x0) {
    this = operator_new(4);
    *(undefined4 **)this = &QListData::shared_null;
  }
  else {
    this = operator_new(4);
    QList<QPoint>::QList(this,param_1);
  }
  return this;
}
