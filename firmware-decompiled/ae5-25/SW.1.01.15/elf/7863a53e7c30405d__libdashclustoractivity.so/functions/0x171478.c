// 功能：功能未能确认；可见对 QString::QString、QPixmap::QPixmap 的调用。
// 名称：DrawAmbientLightPixmap
// 地址：0x171478
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MenuPicInfo::DrawAmbientLightPixmap(int, QPainter*) */

void __thiscall MenuPicInfo::DrawAmbientLightPixmap(MenuPicInfo *this,int param_1,QPainter *param_2)

{
  QString aQStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  QString::QString(aQStack_34,&DAT_001a7007);
  QPixmap::QPixmap((QPixmap *)&local_30,aQStack_34,0);
  QPainter::drawPixmap((int)param_2,0x234,(QPixmap *)0x6e);
  QPixmap::~QPixmap((QPixmap *)&local_30);
  QString::~QString(aQStack_34);
  QPen::QPen((QPen *)aQStack_34);
  QPen::setWidth((int)aQStack_34);
  GetIndextoQColor((int)&local_30);
  QPen::setColor((QColor *)aQStack_34);
  QPainter::setPen((QPen *)param_2);
  QPainter::setRenderHints(param_2,5,1);
  local_30 = 0x2b5;
  uStack_2c = 0x101;
  local_28 = 0x322;
  uStack_24 = 0x16e;
  QPainter::drawEllipse((QRect *)param_2);
  QPen::~QPen((QPen *)aQStack_34);
  return;
}
