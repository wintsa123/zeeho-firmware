// 功能：DeviceListDelegate：绘制 IconTitleStateItem。
// 名称：drawIconTitleStateItem
// 地址：0x163930
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListDelegate::drawIconTitleStateItem(QPainter*, QRect&, DeviceListItemData*, bool) const */

void __thiscall
DeviceListDelegate::drawIconTitleStateItem
          (DeviceListDelegate *this,QPainter *param_1,QRect *param_2,DeviceListItemData *param_3,
          bool param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  RefCount *local_9c;
  QTextOption aQStack_98 [4];
  int local_94;
  int iStack_90;
  int local_8c;
  int local_88;
  int local_84;
  int iStack_80;
  int local_7c;
  int local_78;
  int local_74;
  int iStack_70;
  int local_6c;
  int local_68;
  QRectF aQStack_64 [16];
  QPen aQStack_54 [20];
  char *local_40 [7];

  iVar3 = *(int *)(param_3 + 0x24);
  iStack_80 = *(int *)(param_2 + 4);
  iVar1 = *(int *)(param_2 + 0xc) - iStack_80;
  local_88 = *(int *)(iVar3 + 0xa8) - *(int *)(iVar3 + 0xa0);
  local_94 = *(int *)(iVar3 + 0x88) + *(int *)param_2;
  iStack_90 = iStack_80 + (iVar1 - local_88) / 2;
  iVar4 = *(int *)(iVar3 + 0xa4) - *(int *)(iVar3 + 0x9c);
  local_88 = iStack_90 + local_88;
  local_8c = local_94 + iVar4;
  iVar5 = *(int *)(iVar3 + 0x90);
  iVar6 = (*(int *)(iVar3 + 0xbc) - *(int *)(iVar3 + 0xb4)) + 1;
  local_84 = local_8c + 1 + iVar5;
  local_74 = (((*(int *)(param_2 + 8) - *(int *)param_2) - iVar4) -
             (*(int *)(iVar3 + 0x8c) + *(int *)(iVar3 + 0x88) + iVar5 * 2 + iVar6)) + local_84;
  local_78 = iStack_80 + iVar1;
  local_7c = local_74 + -1;
  local_68 = *(int *)(iVar3 + 0xc0) - *(int *)(iVar3 + 0xb8);
  local_74 = local_74 + iVar5;
  iStack_70 = iStack_80 + (iVar1 - local_68) / 2;
  local_68 = iStack_70 + local_68;
  local_6c = local_74 + iVar6 + -1;
  if (param_4) {
    QColor::QColor((QColor *)local_40,(QColor *)(iVar3 + 0x48));
    QPen::QPen(aQStack_54,(QColor *)local_40);
    QPainter::setPen((QPen *)param_1);
    QPen::~QPen(aQStack_54);
    QFont::QFont((QFont *)local_40,(QFont *)(iVar3 + 0x38));
    QPainter::setFont((QFont *)param_1);
    QFont::~QFont((QFont *)local_40);
    QList<QString>::QList((QList *)aQStack_54);
    uVar2 = QList<QString>::operator[]((int)aQStack_54);
    QPixmap::QPixmap((QPixmap *)local_40,uVar2,0);
    QPainter::drawPixmap(param_1,(QRect *)&local_94,(QColor *)local_40);
  }
  else {
    QColor::QColor((QColor *)local_40,(QColor *)(iVar3 + 0x58));
    QPen::QPen(aQStack_54,(QColor *)local_40);
    QPainter::setPen((QPen *)param_1);
    QPen::~QPen(aQStack_54);
    QFont::QFont((QFont *)local_40,(QFont *)(iVar3 + 0x30));
    QPainter::setFont((QFont *)param_1);
    QFont::~QFont((QFont *)local_40);
    QList<QString>::QList((QList *)aQStack_54);
    uVar2 = QList<QString>::operator[]((int)aQStack_54);
    QPixmap::QPixmap((QPixmap *)local_40,uVar2,0);
    QPainter::drawPixmap(param_1,(QRect *)&local_94,(QColor *)local_40);
  }
  QPixmap::~QPixmap((QPixmap *)local_40);
  QList<QString>::~QList((QList<QString> *)aQStack_54);
  QRectF::QRectF(aQStack_64,(QRect *)&local_84);
  local_9c = *(RefCount **)(param_3 + 4);
  QtPrivate::RefCount::ref(local_9c);
  QString::toStdString_abi_cxx11_();
  QCoreApplication::translate((char *)aQStack_98,"TrMenu",local_40[0],0);
  QTextOption::QTextOption((QTextOption *)aQStack_54,0x81);
  QPainter::drawText((QRectF *)param_1,(QString *)aQStack_64,aQStack_98);
  QTextOption::~QTextOption((QTextOption *)aQStack_54);
  QString::~QString((QString *)aQStack_98);
  std::__cxx11::string::_M_dispose();
  QString::~QString((QString *)&local_9c);
  if (param_4) {
    QList<QString>::QList((QList *)aQStack_54);
    uVar2 = QList<QString>::operator[]((int)aQStack_54);
    QPixmap::QPixmap((QPixmap *)local_40,uVar2,0);
    QPainter::drawPixmap(param_1,(QRect *)&local_74,(QColor *)local_40);
  }
  else {
    QList<QString>::QList((QList *)aQStack_54);
    uVar2 = QList<QString>::operator[]((int)aQStack_54);
    QPixmap::QPixmap((QPixmap *)local_40,uVar2,0);
    QPainter::drawPixmap(param_1,(QRect *)&local_74,(QColor *)local_40);
  }
  QPixmap::~QPixmap((QPixmap *)local_40);
  QList<QString>::~QList((QList<QString> *)aQStack_54);
  return;
}
