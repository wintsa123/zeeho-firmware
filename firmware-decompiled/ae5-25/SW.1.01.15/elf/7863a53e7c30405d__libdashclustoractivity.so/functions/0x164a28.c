// 功能：DeviceListDelegate：绘制 BtDeviceItem。
// 名称：drawBtDeviceItem
// 地址：0x164a28
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListDelegate::drawBtDeviceItem(QPainter*, QRect&, DeviceListItemData*, bool) const */

void __thiscall
DeviceListDelegate::drawBtDeviceItem
          (DeviceListDelegate *this,QPainter *param_1,QRect *param_2,DeviceListItemData *param_3,
          bool param_4)

{
  undefined4 uVar1;
  QFont *this_00;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  QFontMetrics aQStack_8c [4];
  QTextOption aQStack_88 [4];
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  int local_74;
  int iStack_70;
  int local_6c;
  int local_68;
  int local_64;
  int iStack_60;
  int local_5c;
  int local_58;
  ushort local_54 [10];
  undefined4 local_40;
  undefined4 local_3c;

  iVar4 = *(int *)(param_3 + 0x24);
  iStack_70 = *(int *)(param_2 + 4);
  iVar3 = (*(int *)(iVar4 + 0xa4) - *(int *)(iVar4 + 0x9c)) + 1;
  local_74 = *(int *)param_2 + *(int *)(iVar4 + 0x88);
  local_68 = *(int *)(param_2 + 0xc);
  local_6c = (local_74 + (*(int *)(param_2 + 8) - *(int *)param_2)) -
             (*(int *)(iVar4 + 0x88) + *(int *)(iVar4 + 0x8c) + *(int *)(iVar4 + 0x90) + iVar3);
  local_64 = local_6c + 1 + *(int *)(iVar4 + 0x90);
  local_58 = *(int *)(iVar4 + 0xa8) - *(int *)(iVar4 + 0xa0);
  iStack_60 = iStack_70 + ((local_68 - iStack_70) - local_58) / 2;
  local_58 = iStack_60 + local_58;
  local_5c = local_64 + iVar3 + -1;
  if (param_4) {
    QColor::QColor((QColor *)&local_40,(QColor *)(iVar4 + 0x48));
    QPen::QPen((QPen *)local_54,(QColor *)&local_40);
    QPainter::setPen((QPen *)param_1);
    QPen::~QPen((QPen *)local_54);
    QFont::QFont((QFont *)&local_40,(QFont *)(iVar4 + 0x38));
    QPainter::setFont((QFont *)param_1);
  }
  else {
    if (**(int **)(param_3 + 0x28) == 2) {
      QColor::QColor((QColor *)&local_40,"#EDFF00");
      QPen::QPen((QPen *)local_54,(QColor *)&local_40);
      QPainter::setPen((QPen *)param_1);
    }
    else {
      QColor::QColor((QColor *)&local_40,(QColor *)(iVar4 + 0x58));
      QPen::QPen((QPen *)local_54,(QColor *)&local_40);
      QPainter::setPen((QPen *)param_1);
    }
    QPen::~QPen((QPen *)local_54);
    QFont::QFont((QFont *)&local_40,(QFont *)(iVar4 + 0x30));
    QPainter::setFont((QFont *)param_1);
  }
  QFont::~QFont((QFont *)&local_40);
  QTextOption::QTextOption((QTextOption *)local_54);
  local_54[0] = local_54[0] & 0xf000 | 0x81;
  QFont::QFont((QFont *)&local_84);
  if (param_4) {
    QFont::QFont((QFont *)&local_7c,(QFont *)(iVar4 + 0x38));
    uVar1 = local_78;
    uVar2 = local_7c;
    local_7c = local_84;
    local_84 = uVar2;
    local_78 = local_80;
    local_80 = uVar1;
    this_00 = (QFont *)&local_7c;
  }
  else {
    QFont::QFont((QFont *)&local_40,(QFont *)(iVar4 + 0x30));
    uVar1 = local_3c;
    uVar2 = local_40;
    local_40 = local_84;
    local_84 = uVar2;
    local_3c = local_80;
    local_80 = uVar1;
    this_00 = (QFont *)&local_40;
  }
  QFont::~QFont(this_00);
  QFontMetrics::QFontMetrics(aQStack_8c,(QFont *)&local_84);
  QFontMetrics::elidedText
            (aQStack_88,aQStack_8c,*(int *)(param_3 + 0x28) + 4,1,(local_6c - local_74) + 1,0);
  QRectF::QRectF((QRectF *)&local_40,(QRect *)&local_74);
  QPainter::drawText((QRectF *)param_1,(QString *)&local_40,aQStack_88);
  if (**(int **)(param_3 + 0x28) != 1) {
    if (param_4) {
      QList<QString>::QList((QList *)&local_7c);
      uVar2 = QList<QString>::operator[]((int)&local_7c);
      QPixmap::QPixmap((QPixmap *)&local_40,uVar2,0);
      QPainter::drawPixmap(param_1,(QRect *)&local_64,(QColor *)&local_40);
    }
    else {
      QList<QString>::QList((QList *)&local_7c);
      uVar2 = QList<QString>::operator[]((int)&local_7c);
      QPixmap::QPixmap((QPixmap *)&local_40,uVar2,0);
      QPainter::drawPixmap(param_1,(QRect *)&local_64,(QColor *)&local_40);
    }
    QPixmap::~QPixmap((QPixmap *)&local_40);
    QList<QString>::~QList((QList<QString> *)&local_7c);
  }
  QString::~QString((QString *)aQStack_88);
  QFontMetrics::~QFontMetrics(aQStack_8c);
  QFont::~QFont((QFont *)&local_84);
  QTextOption::~QTextOption((QTextOption *)local_54);
  return;
}
