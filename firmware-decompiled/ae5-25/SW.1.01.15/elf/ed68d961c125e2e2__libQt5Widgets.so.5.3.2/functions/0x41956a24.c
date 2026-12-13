// 功能：QGraphicsItemPrivate：更新 AncestorFlag。
// 名称：updateAncestorFlag
// 地址：0x41956a24
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::updateAncestorFlag(QGraphicsItem::GraphicsItemFlag,
   QGraphicsItemPrivate::AncestorFlag, bool, bool) */

void __thiscall
QGraphicsItemPrivate::updateAncestorFlag
          (QGraphicsItemPrivate *this,uint param_2,uint param_3,uint param_4,byte param_5)

{
  QGraphicsItemPrivate QVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  uVar7 = param_2;
  uVar8 = param_3;
  if (param_5 == 0) {
    bVar5 = (byte)this[0xa6] & 0xf;
    if (((byte)this[0xa6] & 0xf & param_3) == 0) {
      if (param_4 == 0) {
        return;
      }
      bVar5 = bVar5 | (byte)param_3;
    }
    else {
      if (param_4 != 0) {
        return;
      }
      bVar5 = bVar5 & ~(byte)param_3;
    }
    this[0xa6] = (QGraphicsItemPrivate)((byte)this[0xa6] & 0xf0 | bVar5 & 0xf);
    if (param_2 == 0xffffffff) {
      bVar5 = (byte)this[0xa5] & 0x20;
    }
    else {
      if ((param_2 & ~(*(uint *)(this + 0xa8) & 0x7ffff)) == 0) {
        return;
      }
      if (param_2 != 0xfffffffe) goto LAB_41956aae;
      bVar5 = (byte)this[0xab] & 0x10;
    }
    if (bVar5 != 0) {
      return;
    }
    goto LAB_41956aae;
  }
  if (param_2 == 0x10) {
    uVar6 = 2;
    param_4 = (*(uint *)(this + 0xa8) & 0x1f) >> 4;
  }
  else if ((int)param_2 < 0x11) {
    if (param_2 == 0xfffffffe) {
      param_4 = QGraphicsItem::filtersChildEvents(*(QGraphicsItem **)(this + 0xb4));
      uVar6 = 8;
      uVar8 = param_3;
    }
    else {
      if (param_2 != 0xffffffff) {
        return;
      }
      param_4 = QGraphicsItem::handlesChildEvents(*(QGraphicsItem **)(this + 0xb4));
      uVar6 = 1;
      uVar8 = param_3;
    }
  }
  else {
    if (param_2 != 0x20) {
      return;
    }
    uVar6 = 4;
    param_4 = (*(uint *)(this + 0xa8) & 0x3f) >> 5;
  }
  param_3 = uVar6;
  if (*(int *)(this + 0x40) == 0) {
    this[0xa6] = (QGraphicsItemPrivate)((byte)this[0xa6] & 0xf0);
    goto LAB_41956aae;
  }
  iVar4 = *(int *)(*(int *)(this + 0x40) + 4);
  QVar1 = this[0xa6];
  if (((*(byte *)(iVar4 + 0xa6) & 0xf & uVar6) == 0) &&
     ((param_2 & ~(*(uint *)(iVar4 + 0xa8) & 0x7ffff)) != 0)) {
    if (param_2 == 0xffffffff) {
      bVar5 = *(byte *)(iVar4 + 0xa5) & 0x20;
LAB_41956a9c:
      if (bVar5 != 0) goto LAB_41956a9e;
    }
    else if (param_2 == 0xfffffffe) {
      bVar5 = *(byte *)(iVar4 + 0xab) & 0x10;
      goto LAB_41956a9c;
    }
    this[0xa6] = (QGraphicsItemPrivate)((byte)QVar1 & 0xf0 | (byte)QVar1 & 0xf & ~(byte)uVar6);
  }
  else {
LAB_41956a9e:
    this[0xa6] = (QGraphicsItemPrivate)((byte)QVar1 & 0xf0 | (byte)QVar1 & 0xf | (byte)uVar6);
    param_4 = (uint)param_5;
  }
LAB_41956aae:
  for (iVar4 = 0; iVar2 = FUN_4195fee0(this + 0x44), iVar4 < iVar2; iVar4 = iVar4 + 1) {
    piVar3 = (int *)FUN_4195ff1a(this + 0x44,iVar4);
    updateAncestorFlag((QGraphicsItemPrivate *)*(undefined4 *)(*piVar3 + 4),param_2,param_3,param_4,
                       0,uVar7,uVar8);
  }
  return;
}
