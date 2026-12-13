// 功能：FirstBaseWidget：绘制 Guide。
// 名称：paintGuide
// 地址：0x11a3b0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FirstBaseWidget::paintGuide(QPainter*, QStringList, bool) */

void __thiscall
FirstBaseWidget::paintGuide
          (undefined4 param_1_00,QFont *param_1,QList<QString> *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint in_fpscr;
  QFontMetrics aQStack_7c [4];
  QTextOption aQStack_78 [4];
  QFont aQStack_74 [8];
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c [5];
  char *local_48 [7];

  QFont::QFont(aQStack_74);
  QString::QString((QString *)local_48,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)aQStack_74);
  QString::~QString((QString *)local_48);
  QFont::setPixelSize((int)aQStack_74);
  QFont::setWeight((int)aQStack_74);
  QPainter::setFont(param_1);
  QFontMetrics::QFontMetrics(aQStack_7c,aQStack_74);
  iVar2 = 0;
  for (iVar3 = 0; iVar3 < *(int *)(*(int *)param_3 + 0xc) - *(int *)(*(int *)param_3 + 8);
      iVar3 = iVar3 + 1) {
    QList<QString>::detach(param_3);
    iVar1 = QFontMetrics::width((QString *)aQStack_7c,
                                *(int *)param_3 + 0x10 + (*(int *)(*(int *)param_3 + 8) + iVar3) * 4
                               );
    iVar1 = iVar1 + iVar2 + 0x10;
    if ((param_4 == 0) ||
       ((*(int *)(*(int *)param_3 + 0xc) - *(int *)(*(int *)param_3 + 8)) + -1 != iVar3)) {
      QColor::QColor((QColor *)local_48,3);
      QPen::QPen((QPen *)local_5c,(QColor *)local_48);
      QPainter::setPen((QPen *)param_1);
    }
    else {
      local_5c[0] = QString::fromLatin1_helper("#767676",7);
      QColor::setNamedColor((QString *)local_48);
      QString::~QString((QString *)local_5c);
      QPen::QPen((QPen *)local_5c,(QColor *)local_48);
      QPainter::setPen((QPen *)param_1);
    }
    QPen::~QPen((QPen *)local_5c);
    local_6c = VectorSignedToFloat(iVar2 + 0x10,(byte)(in_fpscr >> 0x16) & 3);
    local_60 = 0x41c00000;
    local_68 = 0x44030000;
    local_64 = VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    QList<QString>::detach(param_3);
    QString::toStdString_abi_cxx11_();
    QCoreApplication::translate((char *)aQStack_78,"TrMenu",local_48[0],0);
    QTextOption::QTextOption((QTextOption *)local_5c,0x81);
    QPainter::drawText((QRectF *)param_1,(QString *)&local_6c,aQStack_78);
    QTextOption::~QTextOption((QTextOption *)local_5c);
    QString::~QString((QString *)aQStack_78);
    std::__cxx11::string::_M_dispose();
    iVar2 = iVar1;
  }
  QFontMetrics::~QFontMetrics(aQStack_7c);
  QFont::~QFont(aQStack_74);
  return;
}
