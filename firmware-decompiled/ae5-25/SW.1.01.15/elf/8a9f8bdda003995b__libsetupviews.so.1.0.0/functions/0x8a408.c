// 功能：SetupUsbTest::refreshUphy：按模式与 UPHY 参数值刷新参数标签；模式 0 时把 0x40–0x5f 映射为 0–0x1f、0x60–0x7f 映射为 0–0x20（0x60 用翻译文案），模式 1 直接显示原值。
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
