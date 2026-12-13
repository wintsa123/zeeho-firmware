// 功能：PkwhDataInfo：绘制 Newest20km。
// 名称：drawNewest20km
// 地址：0x1325d8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PkwhDataInfo::drawNewest20km(QPainter&) */

void __thiscall PkwhDataInfo::drawNewest20km(PkwhDataInfo *this,QPainter *param_1)

{
  undefined4 uVar1;
  QTextOption *pQVar2;
  undefined4 extraout_r1;
  int iVar3;
  int iVar4;
  uint local_b8;
  undefined4 *local_a0;
  QFont aQStack_9c [8];
  QColor aQStack_94 [16];
  QColor aQStack_84 [16];
  int local_74 [3];
  undefined4 local_68;
  undefined4 local_64 [4];
  undefined4 local_54 [5];
  undefined4 local_40 [7];

  QPainter::save();
  QPainter::translate(0.0,-120.0);
  QColor::QColor(aQStack_94,"#EDFF00");
  QColor::QColor(aQStack_84,2);
  if (this[0x1b0] == (PkwhDataInfo)0x0) {
    iVar3 = 0x28;
  }
  else {
    iVar3 = 0x18;
  }
  QPainter::save();
  QPainter::translate(384.0,410.0);
  FUN_00131298((string *)local_40);
  if (this[0x1b0] != (PkwhDataInfo)0x0) {
    std::__cxx11::string::operator=((string *)local_40,"mi");
  }
  QFont::QFont(aQStack_9c);
  QString::QString((QString *)local_54,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)aQStack_9c);
  QString::~QString((QString *)local_54);
  QFont::setPixelSize((int)aQStack_9c);
  QFont::setWeight((int)aQStack_9c);
  QPainter::setFont((QFont *)param_1);
  QColor::QColor((QColor *)local_54,3);
  QPainter::setPen((QColor *)param_1);
  iVar4 = 0;
  local_b8 = 0;
  do {
    local_74[1] = 0;
    local_74[2] = iVar4 + 0x51;
    local_68 = 0x13;
    local_74[0] = iVar4;
    QRectF::QRectF((QRectF *)local_64,(QRect *)local_74);
    local_a0 = &QArrayData::shared_null;
    __aeabi_idivmod(local_b8,10);
    pQVar2 = (QTextOption *)
             QString::sprintf((char *)&local_a0,"%d.%d%s",local_b8 / 10,extraout_r1,local_40[0]);
    QTextOption::QTextOption((QTextOption *)local_54,0x84);
    QPainter::drawText((QRectF *)param_1,(QString *)local_64,pQVar2);
    iVar4 = iVar4 + 100;
    QTextOption::~QTextOption((QTextOption *)local_54);
    QString::~QString((QString *)&local_a0);
    local_b8 = local_b8 + iVar3;
  } while (iVar4 != 600);
  QPainter::restore();
  QPainter::save();
  QPainterPath::QPainterPath((QPainterPath *)&local_a0);
  QColor::setRgb((int)local_54,4,0xfb,0xb0);
  QPen::QPen((QPen *)local_74,(QColor *)local_54);
  QPen::setWidth((int)local_74);
  QPainter::translate(425.0,350.0);
  QPainter::setPen((QPen *)param_1);
  iVar3 = InstanceElecConsume::GetInstance((QObject *)0x0);
  QList<QPoint>::QList((QList<QPoint> *)local_64,(QList *)(iVar3 + 8));
  iVar3 = QList<QPoint>::size((QList<QPoint> *)local_64);
  if (0xc9 < iVar3) {
    QList<QPoint>::mid((int)local_54,(int)local_64);
    uVar1 = local_54[0];
    local_54[0] = local_64[0];
    local_64[0] = uVar1;
    QList<QPoint>::~QList((QList<QPoint> *)local_54);
  }
  iVar3 = QList<QPoint>::size((QList<QPoint> *)local_64);
  if (200 < iVar3) {
    iVar3 = 0xc9;
  }
  QList<QPoint>::QList((QList<QPoint> *)local_54,(QList *)local_64);
  drawLine(this,param_1,(QString *)local_54,iVar3,5,2);
  QList<QPoint>::~QList((QList<QPoint> *)local_54);
  QPainter::restore();
  QPainter::restore();
  QList<QPoint>::~QList((QList<QPoint> *)local_64);
  QPen::~QPen((QPen *)local_74);
  QPainterPath::~QPainterPath((QPainterPath *)&local_a0);
  QFont::~QFont(aQStack_9c);
  std::__cxx11::string::_M_dispose();
  return;
}
