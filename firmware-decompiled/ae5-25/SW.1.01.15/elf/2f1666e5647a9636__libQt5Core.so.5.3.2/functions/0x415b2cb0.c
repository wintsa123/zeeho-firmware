// 功能：功能未能确认；可见对 QJsonDocument::QJsonDocument、QMetaType::convert 的调用。
// 名称：toJsonDocument
// 地址：0x415b2cb0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::toJsonDocument() const */

void QVariant::toJsonDocument(void)

{
  QJsonDocument *in_r0;
  int iVar1;
  undefined4 *in_r1;
  undefined8 uVar2;
  QJsonDocument aQStack_1c [8];

  if ((in_r1[2] & 0x3fffffff) == 0x30) {
    QJsonDocument::QJsonDocument(in_r0,*(QJsonDocument **)*in_r1);
    return;
  }
  QJsonDocument::QJsonDocument(aQStack_1c);
  if (0x3ff < (in_r1[2] & 0x3fffffff)) {
    uVar2 = FUN_415b19e4();
    iVar1 = QMetaType::convert((void *)uVar2,(int)((ulonglong)uVar2 >> 0x20),aQStack_1c,0x30);
    if (iVar1 != 0) goto LAB_415b2cf2;
  }
  iVar1 = FUN_415b1d30(in_r1[2] & 0x3fffffff);
  (**(code **)(iVar1 + 0x18))();
LAB_415b2cf2:
  QJsonDocument::QJsonDocument(in_r0,aQStack_1c);
  QJsonDocument::~QJsonDocument(aQStack_1c);
  return;
}
