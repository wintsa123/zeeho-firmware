// 功能：功能未能确认；可见对 QModelIndex::isValid、QFont::QFont 的调用。
// 名称：paint
// 地址：0x1234a0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* HistoryBookDelegate::paint(QPainter*, QStyleOptionViewItem const&, QModelIndex const&) const */

void __thiscall
HistoryBookDelegate::paint
          (HistoryBookDelegate *this,QPainter *param_1,QStyleOptionViewItem *param_2,
          QModelIndex *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint in_fpscr;
  int local_94;
  QTextOption aQStack_90 [4];
  QString aQStack_8c [4];
  QFontMetrics aQStack_88 [4];
  QTextOption aQStack_84 [4];
  QFont aQStack_80 [8];
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  int local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  undefined4 local_5c;
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  uint local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;

  iVar1 = QModelIndex::isValid(param_3);
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_2 + 0x14);
    QFont::QFont(aQStack_80);
    QString::QString((QString *)&local_48,"Alibaba PuHuiTi");
    QFont::setFamily((QString *)aQStack_80);
    QString::~QString((QString *)&local_48);
    QFont::setWeight((int)aQStack_80);
    QPainter::save();
    local_48 = 0xc1800000;
    local_44 = 0xc3020000;
    QPainter::translate((QPointF *)param_1);
    (**(code **)(**(int **)(param_3 + 0xc) + 0x48))
              ((QString *)&local_48,*(int **)(param_3 + 0xc),param_3,0x101);
    local_94 = QVariant::toInt((bool *)&local_48);
    QVariant::~QVariant((QVariant *)&local_48);
    (**(code **)(**(int **)(param_3 + 0xc) + 0x48))
              ((QString *)&local_48,*(int **)(param_3 + 0xc),param_3,0x102);
    QVariant::toString();
    QVariant::~QVariant((QVariant *)&local_48);
    (**(code **)(**(int **)(param_3 + 0xc) + 0x48))
              ((QString *)&local_48,*(int **)(param_3 + 0xc),param_3,0x103);
    QVariant::toString();
    QVariant::~QVariant((QVariant *)&local_48);
    if ((*(uint *)(param_2 + 8) & 0x8000) != 0) {
      QPainterPath::QPainterPath((QPainterPath *)&local_68);
      local_48 = 0;
      local_44 = 0;
      local_3c = 0x42600000;
      local_40 = 0x44070000;
      QPainterPath::addRoundedRect(0x41000000,(QPainterPath *)&local_68,(QString *)&local_48,0);
      QPainter::save();
      QPainter::setRenderHint(param_1,1);
      local_44 = VectorSignedToFloat(iVar1 + 0x82,(byte)(in_fpscr >> 0x16) & 3);
      local_48 = 0x41800000;
      QPainter::translate((QPointF *)param_1);
      QColor::setRgb((int)&local_48,0xfa,0xf0,0x51);
      QBrush::QBrush((QBrush *)&local_58,(QString *)&local_48,1);
      QPainter::fillPath((QPainterPath *)param_1,(QBrush *)&local_68);
      QBrush::~QBrush((QBrush *)&local_58);
      QPainter::restore();
      QPainterPath::~QPainterPath((QPainterPath *)&local_68);
    }
    local_78 = 0x20;
    local_74 = iVar1 + 0x8c;
    local_70 = 0x43;
    local_6c = iVar1 + 0xaf;
    if ((*(uint *)(param_2 + 8) & 0x8000) == 0) {
      uVar2 = QMap<int,QString>::operator[]((QMap<int,QString> *)&icons,&local_94);
      QPixmap::QPixmap((QPixmap *)&local_48,uVar2,0);
      QPainter::drawPixmap(param_1,(QRect *)&local_78,(QString *)&local_48);
    }
    else {
      local_58 = local_94 + 4;
      uVar2 = QMap<int,QString>::operator[]((QMap<int,QString> *)&icons,&local_58);
      QPixmap::QPixmap((QPixmap *)&local_48,uVar2,0);
      QPainter::drawPixmap(param_1,(QRect *)&local_78,(QString *)&local_48);
    }
    QPixmap::~QPixmap((QPixmap *)&local_48);
    if ((*(uint *)(param_2 + 8) & 0x8000) == 0) {
      QColor::QColor((QColor *)&local_48,3);
      QPen::QPen((QPen *)&local_58,(QColor *)&local_48);
      QPainter::setPen((QPen *)param_1);
      QPen::~QPen((QPen *)&local_58);
    }
    else {
      QColor::QColor((QColor *)&local_48,2);
      QPen::QPen((QPen *)&local_58,(QColor *)&local_48);
      QPainter::setPen((QPen *)param_1);
      QPen::~QPen((QPen *)&local_58);
    }
    QFont::setPixelSize((int)aQStack_80);
    QPainter::setFont((QFont *)param_1);
    uVar2 = VectorSignedToFloat(iVar1 + 0x82,(byte)(in_fpscr >> 0x16) & 3);
    local_68 = 0x42a80000;
    local_5c = 0x42600000;
    local_60 = 310.0;
    local_64 = uVar2;
    QTextOption::QTextOption((QTextOption *)&local_48);
    local_48 = local_48 & 0xfffff000 | 0x81;
    QFontMetrics::QFontMetrics(aQStack_88,aQStack_80);
    QFontMetrics::elidedText(aQStack_84,aQStack_88,aQStack_8c,1,(int)local_60,0);
    QPainter::drawText((QRectF *)param_1,(QString *)&local_68,aQStack_84);
    QFont::setPixelSize((int)aQStack_80);
    QPainter::setFont((QFont *)param_1);
    local_58 = 0x43bf0000;
    local_50 = 0x43280000;
    local_48 = CONCAT31(local_48._1_3_,0x82);
    local_4c = 0x42600000;
    local_54 = uVar2;
    QPainter::drawText((QRectF *)param_1,(QString *)&local_58,aQStack_90);
    QPainter::restore();
    QString::~QString((QString *)aQStack_84);
    QFontMetrics::~QFontMetrics(aQStack_88);
    QTextOption::~QTextOption((QTextOption *)&local_48);
    QString::~QString(aQStack_8c);
    QString::~QString((QString *)aQStack_90);
    QFont::~QFont(aQStack_80);
  }
  return;
}
