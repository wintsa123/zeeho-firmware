// 功能：功能未能确认；可见对 QVariant::userType、QVariant::constData 的调用。
// 名称：metaType
// 地址：0x41fe8d6c
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtPrivate::QVariantValueHelper<QPixmap>::metaType(QVariant const&) */

QVariantValueHelper<QPixmap> * __thiscall
QtPrivate::QVariantValueHelper<QPixmap>::metaType
          (QVariantValueHelper<QPixmap> *this,QVariant *param_1)

{
  int iVar1;
  QPixmap *pQVar2;
  QPixmap aQStack_28 [24];

  iVar1 = QVariant::userType();
  if (iVar1 == 0x41) {
    pQVar2 = (QPixmap *)QVariant::constData();
    QPixmap::QPixmap((QPixmap *)this,pQVar2);
  }
  else {
    QPixmap::QPixmap(aQStack_28);
    iVar1 = QVariant::convert((int)param_1,(void *)0x41);
    if (iVar1 == 0) {
      QPixmap::QPixmap((QPixmap *)this);
    }
    else {
      QPixmap::QPixmap((QPixmap *)this,aQStack_28);
    }
    QPixmap::~QPixmap(aQStack_28);
  }
  return this;
}
