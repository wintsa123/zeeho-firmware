// 功能：DeviceListDelegate：绘制 TitleInfoArrowItem。
// 名称：drawTitleInfoArrowItem
// 地址：0x164344
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListDelegate::drawTitleInfoArrowItem(QPainter*, QRect&, DeviceListItemData*, bool) const */

void __thiscall
DeviceListDelegate::drawTitleInfoArrowItem
          (DeviceListDelegate *this,QPainter *param_1,QRect *param_2,DeviceListItemData *param_3,
          bool param_4)

{
  int iVar1;
  RefCount *local_9c;
  QTextOption aQStack_98 [4];
  int local_94;
  int iStack_90;
  int local_8c;
  int local_88;
  int local_84;
  int iStack_80;
  int local_7c;
  int iStack_78;
  int local_74;
  int iStack_70;
  int local_6c;
  int local_68;
  QRectF aQStack_64 [16];
  RefCount *local_54 [5];
  char *local_40 [7];

  iVar1 = *(int *)(param_3 + 0x24);
  local_94 = *(int *)param_2 + *(int *)(iVar1 + 0x88);
  iStack_90 = *(int *)(param_2 + 4);
  local_88 = *(int *)(param_2 + 0xc);
  local_8c = local_94 + *(int *)(iVar1 + 0x94) + -1;
  local_74 = (*(int *)(param_2 + 8) + 1) - *(int *)(iVar1 + 0x8c);
  local_7c = local_74 + -1;
  local_84 = local_74 + -0xb4;
  local_74 = local_74 - ((*(int *)(iVar1 + 0xd8) - *(int *)(iVar1 + 0xd0)) + 1);
  local_68 = *(int *)(iVar1 + 0xdc) - *(int *)(iVar1 + 0xd4);
  iStack_70 = iStack_90 + ((local_88 - iStack_90) - local_68) / 2;
  local_68 = iStack_70 + local_68;
  iStack_80 = iStack_90;
  iStack_78 = local_88;
  local_6c = local_7c;
  if (param_4) {
    QColor::QColor((QColor *)local_40,(QColor *)(iVar1 + 0x48));
    QPen::QPen((QPen *)local_54,(QColor *)local_40);
    QPainter::setPen((QPen *)param_1);
    QPen::~QPen((QPen *)local_54);
    QFont::QFont((QFont *)local_40,(QFont *)(iVar1 + 0x38));
    QPainter::setFont((QFont *)param_1);
  }
  else {
    QColor::QColor((QColor *)local_40,(QColor *)(iVar1 + 0x58));
    QPen::QPen((QPen *)local_54,(QColor *)local_40);
    QPainter::setPen((QPen *)param_1);
    QPen::~QPen((QPen *)local_54);
    QFont::QFont((QFont *)local_40,(QFont *)(iVar1 + 0x30));
    QPainter::setFont((QFont *)param_1);
  }
  QFont::~QFont((QFont *)local_40);
  QRectF::QRectF(aQStack_64,(QRect *)&local_94);
  local_9c = *(RefCount **)(param_3 + 4);
  QtPrivate::RefCount::ref(local_9c);
  QString::toStdString_abi_cxx11_();
  QCoreApplication::translate((char *)aQStack_98,"TrMenu",local_40[0],0);
  QTextOption::QTextOption((QTextOption *)local_54,0x81);
  QPainter::drawText((QRectF *)param_1,(QString *)aQStack_64,aQStack_98);
  QTextOption::~QTextOption((QTextOption *)local_54);
  QString::~QString((QString *)aQStack_98);
  std::__cxx11::string::_M_dispose();
  QString::~QString((QString *)&local_9c);
  QFont::QFont((QFont *)local_40,(QFont *)(iVar1 + 0x98));
  QPainter::setFont((QFont *)param_1);
  QFont::~QFont((QFont *)local_40);
  if (param_4) {
    QColor::QColor((QColor *)local_40,(QColor *)(iVar1 + 0xa8));
    QPen::QPen((QPen *)local_54,(QColor *)local_40);
    QPainter::setPen((QPen *)param_1);
  }
  else {
    QColor::QColor((QColor *)local_40,(QColor *)(iVar1 + 0xb8));
    QPen::QPen((QPen *)local_54,(QColor *)local_40);
    QPainter::setPen((QPen *)param_1);
  }
  QPen::~QPen((QPen *)local_54);
  QRectF::QRectF(aQStack_64,(QRect *)&local_84);
  local_9c = *(RefCount **)(param_3 + 8);
  QtPrivate::RefCount::ref(local_9c);
  QString::toStdString_abi_cxx11_();
  QCoreApplication::translate((char *)aQStack_98,"TrMenu",local_40[0],0);
  QTextOption::QTextOption((QTextOption *)local_54,0x84);
  QPainter::drawText((QRectF *)param_1,(QString *)aQStack_64,aQStack_98);
  QTextOption::~QTextOption((QTextOption *)local_54);
  QString::~QString((QString *)aQStack_98);
  std::__cxx11::string::_M_dispose();
  QString::~QString((QString *)&local_9c);
  if (param_4) {
    local_54[0] = *(RefCount **)(iVar1 + 200);
    QtPrivate::RefCount::ref(local_54[0]);
    QPixmap::QPixmap((QPixmap *)local_40,(QPen *)local_54,0);
    QPainter::drawPixmap(param_1,(QRect *)&local_74,(QColor *)local_40);
  }
  else {
    local_54[0] = *(RefCount **)(iVar1 + 0xcc);
    QtPrivate::RefCount::ref(local_54[0]);
    QPixmap::QPixmap((QPixmap *)local_40,(QPen *)local_54,0,param_4);
    QPainter::drawPixmap(param_1,(QRect *)&local_74,(QColor *)local_40);
  }
  QPixmap::~QPixmap((QPixmap *)local_40);
  QString::~QString((QString *)local_54);
  return;
}
