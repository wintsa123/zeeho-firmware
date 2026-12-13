// 功能：功能未能确认；可见对 QPainter::save、qRound 的调用。
// 名称：paint
// 地址：0x16f06c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BatteryItem::paint(QPainter*, QStyleOptionGraphicsItem const*, QWidget*) */

void BatteryItem::paint(QPainter *param_1,QStyleOptionGraphicsItem *param_2,QWidget *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  RefCount *this;
  QPixmap *this_00;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  uint in_fpscr;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;

  QPainter::save();
  iVar1 = qRound(*(float *)(param_1 + 0x14));
  uVar2 = qRound(*(float *)(param_1 + 0x18));
  iVar3 = qRound(*(float *)(param_1 + 0x1c));
  uVar4 = qRound(*(float *)(param_1 + 0x20));
  puVar6 = *(uint **)(param_1 + 0x24);
  iVar8 = *(int *)(param_1 + 0x28);
  if (1 < *puVar6) {
    uVar5 = puVar6[2];
    this = (RefCount *)QListData::detach((int)(param_1 + 0x24));
    iVar7 = *(int *)(param_1 + 0x24);
    FUN_0016eeb6(iVar7 + 0x10 + *(int *)(iVar7 + 8) * 4,iVar7 + 0x10 + *(int *)(iVar7 + 0xc) * 4,
                 puVar6 + uVar5 + 4);
    iVar7 = QtPrivate::RefCount::deref(this);
    if (iVar7 == 0) {
      FUN_0016eed2(this);
    }
  }
  QPixmap::QPixmap((QPixmap *)&local_40,
                   *(int *)(param_1 + 0x24) + 0x10 +
                   (iVar8 + *(int *)(*(int *)(param_1 + 0x24) + 8)) * 4,0);
  local_50 = VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  local_4c = VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
  local_48 = VectorSignedToFloat((iVar3 + iVar1) - iVar1,(byte)(in_fpscr >> 0x16) & 3);
  local_44 = VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
  QPainter::drawPixmap((QRectF *)param_2,(QPixmap *)&local_50,(QRectF *)&local_40);
  QPixmap::~QPixmap((QPixmap *)&local_40);
  QPainter::setPen(param_2,0);
  if (*(int *)(param_1 + 0x28) == 0) {
    local_50 = QString::fromLatin1_helper("#00EEA3",7);
    QColor::setNamedColor((QString *)&local_40);
    QString::~QString((QString *)&local_50);
    QBrush::QBrush((QBrush *)&local_50,(QRectF *)&local_40,1);
    QPainter::setBrush((QBrush *)param_2);
    this_00 = (QPixmap *)&local_50;
  }
  else {
    if (*(int *)(param_1 + 0x28) != 1) goto LAB_0016f1b4;
    QBrush::QBrush((QBrush *)&local_40,7);
    QPainter::setBrush((QBrush *)param_2);
    this_00 = (QPixmap *)&local_40;
  }
  QBrush::~QBrush((QBrush *)this_00);
LAB_0016f1b4:
  local_40 = 0xd;
  uStack_3c = 0x15;
  local_38 = 0x2a;
  uStack_34 = 0x22;
  QPainter::drawRects((QRect *)param_2,(int)&local_40);
  QPainter::restore();
  return;
}
