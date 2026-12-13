// 功能：QGraphicsViewPrivate：更新 Rect。
// 名称：updateRect
// 地址：0x41977486
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsViewPrivate::updateRect(QRect const&) */

uint __thiscall QGraphicsViewPrivate::updateRect(QGraphicsViewPrivate *this,QRect *param_1)

{
  QGraphicsViewPrivate QVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  QWidget *this_00;
  QRect aQStack_28 [20];

  QVar1 = this[0x195];
  uVar3 = (uint)(byte)QVar1;
  uVar2 = uVar3 & 0x10;
  if (((byte)QVar1 & 0x10) != 0) {
    return 0;
  }
  uVar4 = *(uint *)(this + 0x294);
  if (uVar4 == 3) {
    return uVar2;
  }
  this_00 = *(QWidget **)(this + 0x150);
  iVar5 = *(int *)(this_00 + 0x14);
  if ((*(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x10)) + 1 < *(int *)param_1) {
    return uVar2;
  }
  if (*(int *)(param_1 + 8) < 0) {
    return uVar2;
  }
  if (*(int *)(iVar5 + 0x1c) - *(int *)(iVar5 + 0x14) < *(int *)(param_1 + 4)) {
    return uVar2;
  }
  if (*(int *)(param_1 + 0xc) < 0) {
    return uVar2;
  }
  if (uVar4 < 3) {
    if (uVar4 != 0) {
      if ((int)(uVar3 << 0x1a) < 0) {
        QRect::operator&(aQStack_28,param_1);
        param_1 = aQStack_28;
      }
      QRegion::operator+=((QRegion *)(this + 0x2f8),param_1);
      return 1;
    }
    this[0x195] = (QGraphicsViewPrivate)((byte)QVar1 | 0x10);
  }
  else {
    if (uVar4 != 4) {
      return 1;
    }
    if ((int)(uVar3 << 0x1a) < 0) {
      QRect::operator&(aQStack_28,param_1);
      param_1 = aQStack_28;
    }
    FUN_419770a2(this + 0x2fc,param_1);
    if (0 < *(int *)(this + 0x2fc)) {
      return 1;
    }
    if (0 < *(int *)(this + 0x300)) {
      return 1;
    }
    this_00 = *(QWidget **)(this + 0x150);
    iVar5 = *(int *)(this_00 + 0x14);
    if (*(int *)(this + 0x304) < *(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x10)) {
      return 1;
    }
    if (*(int *)(this + 0x308) < *(int *)(iVar5 + 0x1c) - *(int *)(iVar5 + 0x14)) {
      return 1;
    }
    this[0x195] = (QGraphicsViewPrivate)((byte)this[0x195] | 0x10);
  }
  QWidget::update(this_00);
  return 1;
}
