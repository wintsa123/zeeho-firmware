// 功能：功能未能确认；可见对 QJsonDocument、QVariant::type 的调用。
// 名称：fromVariant
// 地址：0x4158fb88
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonDocument::fromVariant(QVariant const&) */

QVariant * QJsonDocument::fromVariant(QVariant *param_1)

{
  int iVar1;
  QVariant *in_r1;
  QMap aQStack_1c [4];
  QJsonObject aQStack_18 [8];

  QJsonDocument((QJsonDocument *)param_1);
  iVar1 = ::QVariant::type(in_r1);
  if (iVar1 == 8) {
    ::QVariant::toMap();
    QJsonObject::fromVariantMap(aQStack_18,aQStack_1c);
    setObject((QJsonDocument *)param_1,aQStack_18);
    QJsonObject::~QJsonObject(aQStack_18);
    FUN_4156fcfc(aQStack_1c);
  }
  else {
    iVar1 = ::QVariant::type(in_r1);
    if (iVar1 == 9) {
      ::QVariant::toList();
      QJsonArray::fromVariantList((QJsonArray *)aQStack_18,(QList *)aQStack_1c);
      setArray((QJsonDocument *)param_1,(QJsonArray *)aQStack_18);
      QJsonArray::~QJsonArray((QJsonArray *)aQStack_18);
      FUN_4156f1da(aQStack_1c);
    }
    else {
      iVar1 = ::QVariant::type(in_r1);
      if (iVar1 == 0xb) {
        ::QVariant::toStringList();
        QJsonArray::fromStringList((QJsonArray *)aQStack_18,(QStringList *)aQStack_1c);
        setArray((QJsonDocument *)param_1,(QJsonArray *)aQStack_18);
        QJsonArray::~QJsonArray((QJsonArray *)aQStack_18);
        FUN_414dac86(aQStack_1c);
      }
    }
  }
  return param_1;
}
