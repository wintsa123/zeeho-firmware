// 功能：PkwhDataInfo：绘制 Last100km。
// 名称：drawLast100km
// 地址：0x131944
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PkwhDataInfo::drawLast100km(QPainter&) */

void __thiscall PkwhDataInfo::drawLast100km(PkwhDataInfo *this,QPainter *param_1)

{
  QTextOption *pQVar1;
  undefined4 extraout_r1;
  QPixmap *pQVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *local_a0;
  QFont aQStack_9c [8];
  QColor aQStack_94 [16];
  QColor aQStack_84 [16];
  int local_74 [3];
  undefined4 local_68;
  QRectF aQStack_64 [16];
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_40 [7];

  QPainter::save();
  QPainter::translate(0.0,-120.0);
  QColor::QColor(aQStack_94,"#EDFF00");
  QColor::QColor(aQStack_84,2);
  if (this[0x1b0] == (PkwhDataInfo)0x0) {
    iVar3 = 200;
  }
  else {
    iVar3 = 0x78;
  }
  QPainter::save();
  QPainter::translate(384.0,410.0);
  FUN_00131298((string *)local_40);
  if (this[0x1b0] != (PkwhDataInfo)0x0) {
    std::__cxx11::string::operator=((string *)local_40,"mi");
  }
  QFont::QFont(aQStack_9c);
  QString::QString((QString *)&local_54,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)aQStack_9c);
  QString::~QString((QString *)&local_54);
  QFont::setPixelSize((int)aQStack_9c);
  QFont::setWeight((int)aQStack_9c);
  QPainter::setFont((QFont *)param_1);
  QColor::QColor((QColor *)&local_54,3);
  QPainter::setPen((QColor *)param_1);
  iVar4 = 0;
  uVar5 = 0;
  do {
    local_74[1] = 0;
    local_74[2] = iVar4 + 0x51;
    local_68 = 0x13;
    local_74[0] = iVar4;
    QRectF::QRectF(aQStack_64,(QRect *)local_74);
    local_a0 = &QArrayData::shared_null;
    __aeabi_idivmod(uVar5,10);
    pQVar1 = (QTextOption *)
             QString::sprintf((char *)&local_a0,"%d.%d%s",uVar5 / 10,extraout_r1,local_40[0]);
    QTextOption::QTextOption((QTextOption *)&local_54,0x84);
    QPainter::drawText((QRectF *)param_1,(QString *)aQStack_64,pQVar1);
    iVar4 = iVar4 + 100;
    QTextOption::~QTextOption((QTextOption *)&local_54);
    QString::~QString((QString *)&local_a0);
    uVar5 = uVar5 + iVar3;
  } while (iVar4 != 600);
  QPainter::restore();
  if (this[0x1b0] == (PkwhDataInfo)0x0) {
    pQVar2 = *(QPixmap **)(*(int *)(this + 0x1b4) + 0x1c);
  }
  else {
    pQVar2 = *(QPixmap **)(*(int *)(this + 0x1b4) + 0x20);
  }
  if (pQVar2 != (QPixmap *)0x0) {
    local_54 = 0x1a9;
    uStack_50 = 200;
    local_4c = 0x39c;
    uStack_48 = 399;
    QPainter::drawPixmap(param_1,(QRect *)&local_54,pQVar2);
  }
  QPainter::restore();
  QFont::~QFont(aQStack_9c);
  std::__cxx11::string::_M_dispose();
  return;
}
