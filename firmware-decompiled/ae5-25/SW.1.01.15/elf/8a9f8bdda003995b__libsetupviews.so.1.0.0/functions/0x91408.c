// 功能：SetupFilterArea：更新 CoordinateDisplay。
// 名称：updateCoordinateDisplay
// 地址：0x91408
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFilterArea::updateCoordinateDisplay(int, int) */

void __thiscall
SetupFilterArea::updateCoordinateDisplay(SetupFilterArea *this,int param_1,int param_2)

{
  QString *pQVar1;
  QString aQStack_28 [4];
  QString aQStack_24 [8];

  pQVar1 = *(QString **)(this + 0x2c);
  *(int *)(this + 0x7c) = param_2;
  *(int *)(this + 0x80) = param_1;
  if (pQVar1 != (QString *)0x0) {
    QString::QString(aQStack_28,"%1");
    QString::arg(aQStack_24,aQStack_28,param_2,param_2 >> 0x1f,0,10,0x20);
    QLabel::setText(pQVar1);
    QString::~QString(aQStack_24);
    QString::~QString(aQStack_28);
  }
  pQVar1 = *(QString **)(this + 0x28);
  if (pQVar1 != (QString *)0x0) {
    QString::QString(aQStack_28,"%1");
    QString::arg(aQStack_24,aQStack_28,param_1,param_1 >> 0x1f,0,10,0x20);
    QLabel::setText(pQVar1);
    QString::~QString(aQStack_24);
    QString::~QString(aQStack_28);
  }
  return;
}
