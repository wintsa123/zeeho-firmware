// 功能：SpLockButton：设置 PressImageAlpha。
// 名称：setPressImageAlpha
// 地址：0x41febea8
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpLockButton::setPressImageAlpha(int, QPixmap const&, QPixmap&) */

void __thiscall
SpLockButton::setPressImageAlpha(SpLockButton *this,int param_1,QPixmap *param_2,QPixmap *param_3)

{
  QPainter aQStack_74 [4];
  undefined4 local_70;
  undefined4 uStack_6c;
  int local_68;
  int local_64;
  QColor aQStack_60 [16];
  QPixmap aQStack_50 [24];
  QPixmap aQStack_38 [24];

  QPixmap::QPixmap(aQStack_50,param_2);
  QPixmap::QPixmap(aQStack_38,aQStack_50);
  QPainter::QPainter(aQStack_74,(QPaintDevice *)aQStack_50);
  local_70 = 0;
  uStack_6c = 0;
  local_68 = *(int *)(this + 0x68) + -1;
  local_64 = *(int *)(this + 0x6c) + -1;
  QPainter::setCompositionMode(aQStack_74,3);
  QColor::QColor(aQStack_60,0x13);
  QPainter::fillRect((QRect *)aQStack_74,(QColor *)&local_70);
  QPainter::setCompositionMode(aQStack_74,0);
  QPainter::drawPixmap(aQStack_74,(QRect *)&local_70,aQStack_38);
  QPainter::setCompositionMode(aQStack_74,6);
  QColor::setRgb((int)aQStack_60,0,0,0);
  QPainter::fillRect((QRect *)aQStack_74,(QColor *)&local_70);
  QPainter::end();
  QPixmap::operator=(param_3,aQStack_50);
  QPainter::~QPainter(aQStack_74);
  QPixmap::~QPixmap(aQStack_38);
  QPixmap::~QPixmap(aQStack_50);
  return;
}
