// 功能：功能未能确认；可见对 QVariant::userType、QVariant::constData 的调用。
// 名称：metaType
// 地址：0x787f4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtPrivate::QVariantValueHelper<QStringList>::metaType(QVariant const&) */

QVariant * QtPrivate::QVariantValueHelper<QStringList>::metaType(QVariant *param_1)

{
  int iVar1;
  int in_r1;
  undefined4 *local_1c [2];

  iVar1 = QVariant::userType();
  if (iVar1 == 0xb) {
    QVariant::constData();
    QList<QString>::QList((QList *)param_1);
  }
  else {
    local_1c[0] = &QListData::shared_null;
    iVar1 = QVariant::convert(in_r1,(void *)0xb);
    if (iVar1 == 0) {
      *(undefined4 **)param_1 = &QListData::shared_null;
    }
    else {
      QList<QString>::QList((QList *)param_1);
    }
    QList<QString>::~QList((QList<QString> *)local_1c);
  }
  return param_1;
}
