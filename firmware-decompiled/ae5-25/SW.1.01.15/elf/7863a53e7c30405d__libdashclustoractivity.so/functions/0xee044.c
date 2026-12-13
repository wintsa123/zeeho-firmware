// 功能：BaseTheme：更新 CCSSpeed。
// 名称：updateCCSSpeed
// 地址：0xee044
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::updateCCSSpeed(int) */

void BaseTheme::updateCCSSpeed(int param_1)

{
  QString *pQVar1;
  QString aQStack_20 [4];
  QString aQStack_1c [4];

  pQVar1 = *(QString **)(param_1 + 0xcc);
  if (pQVar1 != (QString *)0x0) {
    if (*(int *)(param_1 + 0x1bc) == 0) {
      QString::QString(aQStack_20,"%1km/h");
      QString::arg(aQStack_1c,aQStack_20);
      QGraphicsTextItem::setPlainText(pQVar1);
    }
    else {
      QString::QString(aQStack_20,"%1mph");
      QString::arg(aQStack_1c,aQStack_20);
      QGraphicsTextItem::setPlainText(pQVar1);
    }
    QString::~QString(aQStack_1c);
    QString::~QString(aQStack_20);
  }
  return;
}
