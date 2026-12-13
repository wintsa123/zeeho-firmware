// 功能：PkwhDataInfo：绘制 OdoInfo。
// 名称：drawOdoInfo
// 地址：0x1312b8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PkwhDataInfo::drawOdoInfo(QPainter&) */

void __thiscall PkwhDataInfo::drawOdoInfo(PkwhDataInfo *this,QPainter *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar3;
  uint uVar4;
  uint in_fpscr;
  int iVar5;
  double dVar6;
  undefined4 uVar7;
  undefined4 *local_90;
  undefined4 *local_8c;
  undefined4 *local_88;
  QFont aQStack_84 [8];
  undefined4 *local_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 *local_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 *local_5c [5];
  undefined4 local_48 [7];

  QPainter::save();
  QPainter::translate(0.0,-120.0);
  QFont::QFont(aQStack_84);
  QString::QString((QString *)local_48,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)aQStack_84);
  QString::~QString((QString *)local_48);
  QFont::setPixelSize((int)aQStack_84);
  QPainter::setFont((QFont *)param_1);
  QColor::setRgb((int)local_48,0xa6,0xa6,0xa6);
  QPen::QPen((QPen *)local_5c,(QColor *)local_48);
  QPainter::setPen((QPen *)param_1);
  QPen::~QPen((QPen *)local_5c);
  local_6c = (undefined4 *)0x180;
  uStack_68 = 0x1ce;
  local_64 = 0x21f;
  uStack_60 = 0x1df;
  QRectF::QRectF((QRectF *)local_5c,(QRect *)&local_6c);
  QCoreApplication::translate((char *)&local_7c,"TrMenu",&DAT_0019e085,0);
  QTextOption::QTextOption((QTextOption *)local_48,0x81);
  QPainter::drawText((QRectF *)param_1,(QString *)local_5c,(QTextOption *)&local_7c);
  QTextOption::~QTextOption((QTextOption *)local_48);
  QString::~QString((QString *)&local_7c);
  local_6c = (undefined4 *)0x24c;
  uStack_68 = 0x1ce;
  local_64 = 0x2eb;
  uStack_60 = 0x1df;
  QRectF::QRectF((QRectF *)local_5c,(QRect *)&local_6c);
  QCoreApplication::translate((char *)&local_7c,"TrMenu",&DAT_0018913f,0);
  QTextOption::QTextOption((QTextOption *)local_48,0x81);
  QPainter::drawText((QRectF *)param_1,(QString *)local_5c,(QTextOption *)&local_7c);
  QTextOption::~QTextOption((QTextOption *)local_48);
  QString::~QString((QString *)&local_7c);
  local_6c = (undefined4 *)0x318;
  uStack_68 = 0x1ce;
  local_64 = 0x3b7;
  uStack_60 = 0x1df;
  QRectF::QRectF((QRectF *)local_5c,(QRect *)&local_6c);
  uVar7 = 0xffffffff;
  QCoreApplication::translate((char *)&local_7c,"TrMenu",&DAT_00189176,0);
  QTextOption::QTextOption((QTextOption *)local_48,0x81);
  QPainter::drawText((QRectF *)param_1,(QString *)local_5c,(QTextOption *)&local_7c);
  QTextOption::~QTextOption((QTextOption *)local_48);
  QString::~QString((QString *)&local_7c);
  QColor::QColor((QColor *)local_48,3);
  QPen::QPen((QPen *)local_5c,(QColor *)local_48);
  QPainter::setPen((QPen *)param_1);
  QPen::~QPen((QPen *)local_5c);
  iVar3 = *(int *)(this + 0xac);
  iVar5 = *(int *)(this + 0xd4);
  uVar4 = *(uint *)(this + 0x84);
  if ((this[0x1b0] != (PkwhDataInfo)0x0) && (*(int *)(this + 0xb8) == 1)) {
    dVar6 = (double)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
    iVar5 = (int)(longlong)(dVar6 / 0.621);
  }
  FUN_00131298((QString *)local_48);
  if (this[0x1b0] != (PkwhDataInfo)0x0) {
    std::__cxx11::string::operator=((string *)local_48,"mi");
  }
  local_90 = &QArrayData::shared_null;
  local_8c = &QArrayData::shared_null;
  local_88 = &QArrayData::shared_null;
  if (*(int *)(this + 0x68) == 1) {
    __aeabi_idivmod((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f),10);
    QString::sprintf((char *)&local_90,"%d.%dWh",(int)uVar4 / 10,extraout_r1);
  }
  else {
    uVar7 = 0xffffffff;
    QCoreApplication::translate((char *)&local_7c,"TrMenu",&DAT_00189311,0);
    puVar1 = local_7c;
    local_7c = local_90;
    local_90 = puVar1;
    QString::~QString((QString *)&local_7c);
  }
  if (*(int *)(this + 0x90) == 1) {
    iVar2 = iVar3;
    if (iVar3 < 0) {
      iVar2 = -iVar3;
    }
    __aeabi_idivmod(iVar2,10);
    QString::sprintf((char *)&local_8c,"%d.%dWh",iVar3 / 10,extraout_r1_00,uVar7);
  }
  else {
    QCoreApplication::translate((char *)&local_6c,"TrMenu",&DAT_00189311,0);
    puVar1 = local_6c;
    local_6c = local_8c;
    local_8c = puVar1;
    QString::~QString((QString *)&local_6c);
  }
  if (*(int *)(this + 0xb8) == 1) {
    iVar3 = iVar5;
    if (iVar5 < 0) {
      iVar3 = -iVar5;
    }
    __aeabi_idivmod(iVar3,10);
    QString::sprintf((char *)&local_88,"%d.%dWh/%s",iVar5 / 10,extraout_r1_01,local_48[0]);
  }
  else {
    QCoreApplication::translate((char *)local_5c,"TrMenu",&DAT_00189311,0);
    puVar1 = local_5c[0];
    local_5c[0] = local_88;
    local_88 = puVar1;
    QString::~QString((QString *)local_5c);
  }
  local_7c = (undefined4 *)0x180;
  uStack_78 = 0x1e8;
  local_74 = 0x21f;
  uStack_70 = 0x1f9;
  QRectF::QRectF((QRectF *)&local_6c,(QRect *)&local_7c);
  QTextOption::QTextOption((QTextOption *)local_5c,0x81);
  QPainter::drawText((QRectF *)param_1,(QString *)&local_6c,(QTextOption *)&local_90);
  QTextOption::~QTextOption((QTextOption *)local_5c);
  local_7c = (undefined4 *)0x24c;
  uStack_78 = 0x1e8;
  local_74 = 0x2eb;
  uStack_70 = 0x1f9;
  QRectF::QRectF((QRectF *)&local_6c,(QRect *)&local_7c);
  QTextOption::QTextOption((QTextOption *)local_5c,0x81);
  QPainter::drawText((QRectF *)param_1,(QString *)&local_6c,(QTextOption *)&local_8c);
  QTextOption::~QTextOption((QTextOption *)local_5c);
  local_7c = (undefined4 *)0x318;
  uStack_78 = 0x1e8;
  local_74 = 0x3b7;
  uStack_70 = 0x1f9;
  QRectF::QRectF((QRectF *)&local_6c,(QRect *)&local_7c);
  QTextOption::QTextOption((QTextOption *)local_5c,0x81);
  QPainter::drawText((QRectF *)param_1,(QString *)&local_6c,(QTextOption *)&local_88);
  QTextOption::~QTextOption((QTextOption *)local_5c);
  QColor::setRgb((int)local_5c,0x48,0x48,0x48);
  QPen::QPen((QPen *)&local_6c,(QColor *)local_5c);
  QPainter::setPen((QPen *)param_1);
  QPen::~QPen((QPen *)&local_6c);
  QPainter::drawLine(param_1,0x233,0x1d5,0x233,499);
  QPainter::drawLine(param_1,0x2ff,0x1d5,0x2ff,499);
  QPainter::restore();
  QString::~QString((QString *)&local_88);
  QString::~QString((QString *)&local_8c);
  QString::~QString((QString *)&local_90);
  std::__cxx11::string::_M_dispose();
  QFont::~QFont(aQStack_84);
  return;
}
