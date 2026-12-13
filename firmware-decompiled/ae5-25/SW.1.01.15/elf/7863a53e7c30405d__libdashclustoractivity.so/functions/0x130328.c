// 功能：RideDataInfo：绘制 Loading。
// 名称：drawLoading
// 地址：0x130328
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::drawLoading(QPainter*) */

void __thiscall RideDataInfo::drawLoading(RideDataInfo *this,QPainter *param_1)

{
  int iVar1;
  uint in_fpscr;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  QTextOption aQStack_74 [4];
  QFont aQStack_70 [8];
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined8 local_38 [3];

  QPainter::translate(0.0,-120.0);
  local_68 = 0x44180000;
  uStack_64 = 0x43560000;
  uStack_60 = 0x43280000;
  uStack_5c = 0x43280000;
  iVar1 = *(int *)(this + 0xcc) + 0xc;
  if (0x167 < iVar1) {
    iVar1 = 0;
  }
  *(int *)(this + 0xcc) = iVar1;
  QPainter::save();
  local_48 = QRectF::center((QRectF *)&local_68);
  fVar2 = (float)local_48;
  local_38[0] = QRectF::center((QRectF *)&local_68);
  QPainter::translate(fVar2,(float)((ulonglong)local_38[0] >> 0x20));
  fVar2 = (float)VectorSignedToFloat(*(undefined4 *)(this + 0xcc),(byte)(in_fpscr >> 0x16) & 3);
  QPainter::rotate(fVar2);
  uVar3 = QRectF::center((QRectF *)&local_68);
  local_48 = uVar3;
  uVar4 = QRectF::center((QRectF *)&local_68);
  local_38[0] = uVar4;
  QPainter::translate(-(float)uVar3,-(float)((ulonglong)uVar4 >> 0x20));
  local_48._0_4_ = 0x260;
  local_48._4_4_ = 0xd6;
  local_40 = 0x307;
  uStack_3c = 0x17d;
  QString::QString((QString *)&local_58,":/res/AE4iMenu/loading.png");
  QPixmap::QPixmap((QPixmap *)local_38,(QString *)&local_58,0);
  QPainter::drawPixmap(param_1,(QRect *)&local_48,(QPixmap *)local_38);
  QPixmap::~QPixmap((QPixmap *)local_38);
  QString::~QString((QString *)&local_58);
  QPainter::restore();
  QColor::QColor((QColor *)local_38,3);
  QPen::QPen((QPen *)&local_48,(QColor *)local_38);
  QPainter::setPen((QPen *)param_1);
  QPen::~QPen((QPen *)&local_48);
  QFont::QFont(aQStack_70);
  QString::QString((QString *)local_38,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)aQStack_70);
  QString::~QString((QString *)local_38);
  QFont::setPixelSize((int)aQStack_70);
  QPainter::setFont((QFont *)param_1);
  local_58 = 0x260;
  uStack_54 = 0x196;
  local_50 = 0x307;
  uStack_4c = 0x1af;
  QRectF::QRectF((QRectF *)&local_48,(QRect *)&local_58);
  QCoreApplication::translate((char *)aQStack_74,"TrMenu",&DAT_0019d7c0,0);
  QTextOption::QTextOption((QTextOption *)local_38,0x84);
  QPainter::drawText((QRectF *)param_1,(QString *)&local_48,aQStack_74);
  QTextOption::~QTextOption((QTextOption *)local_38);
  QString::~QString((QString *)aQStack_74);
  QFont::~QFont(aQStack_70);
  return;
}
