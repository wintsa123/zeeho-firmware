// 功能：功能未能确认；可见对 QJsonArray::QJsonArray、QJsonArray::toVariantList 的调用。
// 名称：toVariant
// 地址：0x4158fc6c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonDocument::toVariant() const */

void QJsonDocument::toVariant(void)

{
  QVariant *in_r0;
  undefined4 *in_r1;
  Data *pDVar1;
  Object *pOVar2;
  QList aQStack_1c [4];
  QJsonArray aQStack_18 [8];

  pDVar1 = (Data *)*in_r1;
  if (pDVar1 == (Data *)0x0) {
    *(undefined4 *)in_r0 = 0;
    *(undefined4 *)(in_r0 + 8) = 0x80000000;
  }
  else {
    pOVar2 = (Object *)(*(int *)(pDVar1 + 8) + 8);
    if ((*(uint *)(*(int *)(pDVar1 + 8) + 0xc) & 1) == 0) {
      QJsonArray::QJsonArray(aQStack_18,pDVar1,(Array *)pOVar2);
      QJsonArray::toVariantList();
      ::QVariant::QVariant(in_r0,aQStack_1c);
      FUN_4156f1da(aQStack_1c);
      QJsonArray::~QJsonArray(aQStack_18);
    }
    else {
      QJsonObject::QJsonObject((QJsonObject *)aQStack_18,pDVar1,pOVar2);
      QJsonObject::toVariantMap();
      ::QVariant::QVariant(in_r0,(QMap *)aQStack_1c);
      FUN_4156fcfc(aQStack_1c);
      QJsonObject::~QJsonObject((QJsonObject *)aQStack_18);
    }
  }
  return;
}
