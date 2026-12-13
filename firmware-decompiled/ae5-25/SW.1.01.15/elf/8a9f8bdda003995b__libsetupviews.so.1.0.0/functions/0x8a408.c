// 功能：功能未能确认；可见对 QString::number、QLabel::setText 的调用。
// 名称：refreshUphy
// 地址：0x8a408
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupUsbTest::refreshUphy() */

void __thiscall SetupUsbTest::refreshUphy(SetupUsbTest *this)

{
  int iVar1;
  QString *pQVar2;
  QString *pQVar3;
  undefined4 *local_18;
  QString aQStack_14 [4];

  iVar1 = *(int *)(this + 0x38);
  if (*(int *)(this + 0x34) == 0) {
    if (iVar1 - 0x40U < 0x20) {
      pQVar2 = *(QString **)(*(int *)(this + 0x20) + 0x44);
      local_18 = &QArrayData::shared_null;
      QString::number((int)aQStack_14,iVar1 - 0x40U);
      QLabel::setText(pQVar2);
    }
    else {
      if (0x1f < iVar1 - 0x60U) {
        return;
      }
      pQVar2 = aQStack_14;
      pQVar3 = *(QString **)(*(int *)(this + 0x20) + 0x44);
      if (0x60 - iVar1 == 0) {
        QMetaObject::tr((char *)pQVar2,(char *)&staticMetaObject,0xafe0e);
        QLabel::setText(pQVar3);
        goto LAB_0008a476;
      }
      local_18 = &QArrayData::shared_null;
      QString::number((int)pQVar2,0x60 - iVar1);
      QLabel::setText(pQVar3);
    }
  }
  else {
    pQVar2 = *(QString **)(*(int *)(this + 0x20) + 0x44);
    local_18 = &QArrayData::shared_null;
    QString::number((int)aQStack_14,iVar1);
    QLabel::setText(pQVar2);
  }
  pQVar2 = (QString *)&local_18;
  QString::~QString(aQStack_14);
LAB_0008a476:
  QString::~QString(pQVar2);
  return;
}
