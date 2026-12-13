// 功能：功能未能确认；可见对 qt_metatype_id、QVariant::userType 的调用。
// 名称：metaType
// 地址：0xbb1dc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtPrivate::QVariantValueHelper<QList<QString> >::metaType(QVariant const&) */

QVariantValueHelper<QList<QString>> * __thiscall
QtPrivate::QVariantValueHelper<QList<QString>>::metaType
          (QVariantValueHelper<QList<QString>> *this,QVariant *param_1)

{
  QVariant *pQVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  QVariant *local_1c;

  local_1c = param_1;
  pvVar2 = (void *)QMetaTypeId<QList<QString>>::qt_metatype_id();
  pvVar3 = (void *)QVariant::userType();
  if (pvVar3 == pvVar2) {
    QVariant::constData();
    QList<QString>::QList((QList *)this);
  }
  else {
    local_1c = (QVariant *)&QListData::shared_null;
    iVar4 = QVariant::convert((int)param_1,pvVar2);
    pQVar1 = local_1c;
    if (iVar4 == 0) {
      *(undefined4 **)this = &QListData::shared_null;
    }
    else {
      local_1c = (QVariant *)&QListData::shared_null;
      *(QVariant **)this = pQVar1;
    }
    QList<QString>::~QList((QList<QString> *)&local_1c);
  }
  return this;
}
