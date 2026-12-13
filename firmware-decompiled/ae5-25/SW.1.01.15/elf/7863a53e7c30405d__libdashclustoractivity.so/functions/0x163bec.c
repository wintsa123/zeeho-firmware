// 功能：DeviceListDelegate：绘制 WifiDeviceItem。
// 名称：drawWifiDeviceItem
// 地址：0x163bec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListDelegate::drawWifiDeviceItem(QPainter*, QRect&, DeviceListItemData*, bool) const */

void __thiscall
DeviceListDelegate::drawWifiDeviceItem
          (DeviceListDelegate *this,QPainter *param_1,QRect *param_2,DeviceListItemData *param_3,
          bool param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  QFont *this_00;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  QFontMetrics aQStack_9c [4];
  QTextOption aQStack_98 [4];
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  int local_84;
  int iStack_80;
  int local_7c;
  int local_78;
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
  iVar2 = *(int *)(param_2 + 0xc) - iStack_70;
  local_78 = *(int *)(iVar4 + 0xa8) - *(int *)(iVar4 + 0xa0);
  local_84 = *(int *)param_2 + *(int *)(iVar4 + 0x88);
  iStack_80 = iStack_70 + (iVar2 - local_78) / 2;
  iVar5 = *(int *)(iVar4 + 0xa4) - *(int *)(iVar4 + 0x9c);
  local_78 = iStack_80 + local_78;
  local_7c = local_84 + iVar5;
  iVar6 = *(int *)(iVar4 + 0x90);
  iVar7 = (*(int *)(iVar4 + 0xbc) - *(int *)(iVar4 + 0xb4)) + 1;
  local_74 = local_7c + 1 + iVar6;
  local_64 = (((*(int *)(param_2 + 8) - *(int *)param_2) - iVar5) -
             (*(int *)(iVar4 + 0x8c) + *(int *)(iVar4 + 0x88) + iVar6 * 2 + iVar7)) + local_74;
  local_68 = iStack_70 + iVar2;
  local_6c = local_64 + -1;
  local_58 = *(int *)(iVar4 + 0xc0) - *(int *)(iVar4 + 0xb8);
  local_64 = local_64 + iVar6;
  iStack_60 = iStack_70 + (iVar2 - local_58) / 2;
  local_58 = iStack_60 + local_58;
  local_5c = local_64 + iVar7 + -1;
  if (param_4) {
    QColor::QColor((QColor *)&local_40,(QColor *)(iVar4 + 0x48));
    QPen::QPen((QPen *)local_54,(QColor *)&local_40);
    QPainter::setPen((QPen *)param_1);
    QPen::~QPen((QPen *)local_54);
    QFont::QFont((QFont *)&local_40,(QFont *)(iVar4 + 0x38));
    QPainter::setFont((QFont *)param_1);
    QFont::~QFont((QFont *)&local_40);
    QList<QString>::QList((QList *)local_54);
    uVar3 = QList<QString>::operator[]((int)local_54);
    QPixmap::QPixmap((QPixmap *)&local_40,uVar3,0);
    QPainter::drawPixmap(param_1,(QRect *)&local_84,(QColor *)&local_40);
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
    QFont::~QFont((QFont *)&local_40);
    QList<QString>::QList((QList *)local_54);
    uVar3 = QList<QString>::operator[]((int)local_54);
    QPixmap::QPixmap((QPixmap *)&local_40,uVar3,0);
    QPainter::drawPixmap(param_1,(QRect *)&local_84,(QColor *)&local_40);
  }
  QPixmap::~QPixmap((QPixmap *)&local_40);
  QList<QString>::~QList((QList<QString> *)local_54);
  QTextOption::QTextOption((QTextOption *)local_54);
  local_54[0] = local_54[0] & 0xf000 | 0x81;
  QFont::QFont((QFont *)&local_94);
  if (param_4) {
    QFont::QFont((QFont *)&local_8c,(QFont *)(iVar4 + 0x38));
    uVar1 = local_88;
    uVar3 = local_8c;
    local_8c = local_94;
    local_94 = uVar3;
    local_88 = local_90;
    local_90 = uVar1;
    this_00 = (QFont *)&local_8c;
  }
  else {
    QFont::QFont((QFont *)&local_40,(QFont *)(iVar4 + 0x30));
    uVar1 = local_3c;
    uVar3 = local_40;
    local_40 = local_94;
    local_94 = uVar3;
    local_3c = local_90;
    local_90 = uVar1;
    this_00 = (QFont *)&local_40;
  }
  QFont::~QFont(this_00);
  QFontMetrics::QFontMetrics(aQStack_9c,(QFont *)&local_94);
  QFontMetrics::elidedText
            (aQStack_98,aQStack_9c,*(int *)(param_3 + 0x28) + 4,1,(local_6c - local_74) + 1,0);
  QRectF::QRectF((QRectF *)&local_40,(QRect *)&local_74);
  QPainter::drawText((QRectF *)param_1,(QString *)&local_40,aQStack_98);
  if (**(int **)(param_3 + 0x28) != 1) {
    if (param_4) {
      QList<QString>::QList((QList *)&local_8c);
      uVar3 = QList<QString>::operator[]((int)&local_8c);
      QPixmap::QPixmap((QPixmap *)&local_40,uVar3,0);
      QPainter::drawPixmap(param_1,(QRect *)&local_64,(QColor *)&local_40);
    }
    else {
      QList<QString>::QList((QList *)&local_8c);
      uVar3 = QList<QString>::operator[]((int)&local_8c);
      QPixmap::QPixmap((QPixmap *)&local_40,uVar3,0);
      QPainter::drawPixmap(param_1,(QRect *)&local_64,(QColor *)&local_40);
    }
    QPixmap::~QPixmap((QPixmap *)&local_40);
    QList<QString>::~QList((QList<QString> *)&local_8c);
  }
  QString::~QString((QString *)aQStack_98);
  QFontMetrics::~QFontMetrics(aQStack_9c);
  QFont::~QFont((QFont *)&local_94);
  QTextOption::~QTextOption((QTextOption *)local_54);
  return;
}
