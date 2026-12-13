// 功能：DeviceListDelegate：绘制 TitleStateItem。
// 名称：drawTitleStateItem
// 地址：0x164800
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListDelegate::drawTitleStateItem(QPainter*, QRect&, DeviceListItemData*, bool) const */

void __thiscall
DeviceListDelegate::drawTitleStateItem
          (DeviceListDelegate *this,QPainter *param_1,QRect *param_2,DeviceListItemData *param_3,
          bool param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  RefCount *local_8c;
  QTextOption aQStack_88 [4];
  int local_84;
  int iStack_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  QRectF aQStack_64 [16];
  QPen aQStack_54 [20];
  char *local_40 [7];

  iVar3 = *(int *)(param_3 + 0x24);
  iStack_80 = *(int *)(param_2 + 4);
  local_84 = *(int *)param_2 + *(int *)(iVar3 + 0x88);
  iVar2 = (*(int *)(iVar3 + 0xa4) - *(int *)(iVar3 + 0x9c)) + 1;
  local_78 = *(int *)(param_2 + 0xc);
  local_7c = (local_84 + (*(int *)(param_2 + 8) - *(int *)param_2)) -
             (*(int *)(iVar3 + 0x88) + *(int *)(iVar3 + 0x8c) + *(int *)(iVar3 + 0x90) + iVar2);
  local_74 = *(int *)(iVar3 + 0x90) + local_7c + 1;
  local_68 = *(int *)(iVar3 + 0xa8) - *(int *)(iVar3 + 0xa0);
  local_70 = iStack_80 + ((local_78 - iStack_80) - local_68) / 2;
  local_68 = local_70 + local_68;
  local_6c = local_74 + iVar2 + -1;
  if (param_4) {
    QColor::QColor((QColor *)local_40,(QColor *)(iVar3 + 0x48));
    QPen::QPen(aQStack_54,(QColor *)local_40);
    QPainter::setPen((QPen *)param_1);
    QPen::~QPen(aQStack_54);
    QFont::QFont((QFont *)local_40,(QFont *)(iVar3 + 0x38));
    QPainter::setFont((QFont *)param_1);
  }
  else {
    QColor::QColor((QColor *)local_40,(QColor *)(iVar3 + 0x58));
    QPen::QPen(aQStack_54,(QColor *)local_40);
    QPainter::setPen((QPen *)param_1);
    QPen::~QPen(aQStack_54);
    QFont::QFont((QFont *)local_40,(QFont *)(iVar3 + 0x30));
    QPainter::setFont((QFont *)param_1);
  }
  QFont::~QFont((QFont *)local_40);
  QRectF::QRectF(aQStack_64,(QRect *)&local_84);
  local_8c = *(RefCount **)(param_3 + 4);
  QtPrivate::RefCount::ref(local_8c);
  QString::toStdString_abi_cxx11_();
  QCoreApplication::translate((char *)aQStack_88,"TrMenu",local_40[0],0);
  QTextOption::QTextOption((QTextOption *)aQStack_54,0x81);
  QPainter::drawText((QRectF *)param_1,(QString *)aQStack_64,aQStack_88);
  QTextOption::~QTextOption((QTextOption *)aQStack_54);
  QString::~QString((QString *)aQStack_88);
  std::__cxx11::string::_M_dispose();
  QString::~QString((QString *)&local_8c);
  if ((local_6c - local_74 != -1) && (local_68 - local_70 != -1)) {
    if (param_4) {
      QList<QString>::QList((QList *)aQStack_54);
      uVar1 = QList<QString>::operator[]((int)aQStack_54);
      QPixmap::QPixmap((QPixmap *)local_40,uVar1,0);
      QPainter::drawPixmap(param_1,(QRect *)&local_74,(QColor *)local_40);
    }
    else {
      QList<QString>::QList((QList *)aQStack_54);
      uVar1 = QList<QString>::operator[]((int)aQStack_54);
      QPixmap::QPixmap((QPixmap *)local_40,uVar1,0);
      QPainter::drawPixmap(param_1,(QRect *)&local_74,(QColor *)local_40);
    }
    QPixmap::~QPixmap((QPixmap *)local_40);
    QList<QString>::~QList((QList<QString> *)aQStack_54);
  }
  return;
}
