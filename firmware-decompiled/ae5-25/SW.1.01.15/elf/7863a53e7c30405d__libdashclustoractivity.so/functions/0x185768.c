// 功能：功能未能确认；可见对 QPixmap::QPixmap、QLabel::setPixmap 的调用。
// 名称：SelectBgImage
// 地址：0x185768
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemUpgradeBaseView::SelectBgImage(int, QString) */

void __thiscall
SystemUpgradeBaseView::SelectBgImage
          (SystemUpgradeBaseView *this,undefined4 param_1,QString *param_3)

{
  QPixmap *pQVar1;
  QPixmap aQStack_28 [24];

  *(undefined4 *)(this + 0x220) = param_1;
  QString::operator=((QString *)(this + 0x224),param_3);
  pQVar1 = *(QPixmap **)(this + 0x228);
  if (pQVar1 != (QPixmap *)0x0) {
    QPixmap::QPixmap(aQStack_28,(QString *)(this + 0x224),0);
    QLabel::setPixmap(pQVar1);
    QPixmap::~QPixmap(aQStack_28);
  }
  return;
}
