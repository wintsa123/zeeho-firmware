// 功能：QGraphicsItemPrivate：初始化 StyleOption。
// 名称：initStyleOption
// 地址：0x41957d1c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::initStyleOption(QStyleOptionGraphicsItem*, QTransform const&, QRegion
   const&, bool) const */

void __thiscall
QGraphicsItemPrivate::initStyleOption
          (QGraphicsItemPrivate *this,QStyleOptionGraphicsItem *param_1,QTransform *param_2,
          QRegion *param_3,bool param_4)

{
  int iVar1;
  QGraphicsItem *pQVar2;
  QMatrix *pQVar3;
  int iVar4;
  QRectF *pQVar5;
  QGraphicsItem *this_00;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 auStack_74 [16];
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  QRectF aQStack_54 [48];

  this_00 = *(QGraphicsItem **)(this + 0xb4);
  (**(code **)(*(int *)this_00 + 0xc))(this_00);
  *(undefined4 *)(param_1 + 8) = 0;
  local_84 = extraout_s0;
  local_80 = extraout_s1;
  local_7c = extraout_s2;
  local_78 = extraout_s3;
  FUN_418910dc(&local_98,&local_84);
  pQVar5 = (QRectF *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x10) = local_98;
  *(undefined4 *)(param_1 + 0x14) = uStack_94;
  *(undefined4 *)(param_1 + 0x18) = uStack_90;
  *(undefined4 *)(param_1 + 0x1c) = uStack_8c;
  *(undefined4 *)(param_1 + 0x58) = 0x3f800000;
  *(undefined4 *)pQVar5 = local_84;
  *(undefined4 *)(param_1 + 0x34) = local_80;
  *(undefined4 *)(param_1 + 0x38) = local_7c;
  *(undefined4 *)(param_1 + 0x3c) = local_78;
  iVar1 = QGraphicsItem::toGraphicsObject(*(QGraphicsItem **)(this + 0xb4));
  *(int *)(param_1 + 0x2c) = iVar1;
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(this + 0x3c);
  }
  if ((int)((uint)(byte)this[0xa5] << 0x1e) < 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x8000;
  }
  if ((char)this[0xa4] < '\0') {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 1;
  }
  iVar1 = QGraphicsItem::hasFocus(this_00);
  if (iVar1 != 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x100;
  }
  if (*(int *)(this + 0x3c) != 0) {
    iVar1 = FUN_41960010(*(int *)(*(int *)(this + 0x3c) + 4) + 0xe8,this + 0xb4);
    if (iVar1 != 0) {
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x2000;
    }
    pQVar2 = (QGraphicsItem *)QGraphicsScene::mouseGrabberItem();
    if (this_00 == pQVar2) {
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 4;
    }
  }
  if (*(int *)(this + 0xa8) << 0x16 < 0) {
    pQVar3 = (QMatrix *)QTransform::toAffine();
    QMatrix::operator=((QMatrix *)(param_1 + 0x40),pQVar3);
    if (!param_4) {
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined4 *)(param_1 + 0x3c) = 0;
      QTransform::inverted((bool *)aQStack_54);
      QRegion::rects();
      for (iVar1 = 0; iVar1 < *(int *)(local_88 + 4); iVar1 = iVar1 + 1) {
        FUN_41876aaa(auStack_74,local_88 + *(int *)(local_88 + 0xc) + iVar1 * 0x10);
        QTransform::mapRect(aQStack_54);
        local_64 = extraout_s0_00;
        local_60 = extraout_s1_00;
        local_5c = extraout_s2_00;
        local_58 = extraout_s3_00;
        FUN_4190e1fc(pQVar5,&local_64);
        iVar4 = QRectF::contains(pQVar5);
        if (iVar4 != 0) break;
      }
      FUN_4195f71a(pQVar5,&local_84);
      FUN_4188ad1e(&local_88);
    }
  }
  return;
}
