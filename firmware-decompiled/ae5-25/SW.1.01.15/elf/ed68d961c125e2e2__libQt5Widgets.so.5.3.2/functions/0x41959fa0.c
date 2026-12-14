// 功能：实现 effectiveBoundingRect：处理相关业务逻辑；调用 QGraphicsItemPrivate::effectiveBoundingRect、QGraphicsEffect::isEnabled、QGraphicsItem::mapRectToScene、QGraphicsScene::views、FUN_41960af2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：effectiveBoundingRect
// 地址：0x41959fa0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::effectiveBoundingRect(QRectF const&) const */

undefined4 __thiscall
QGraphicsItemPrivate::effectiveBoundingRect(QGraphicsItemPrivate *this,QRectF *param_1)

{
  int iVar1;
  QGraphicsEffect *this_00;
  QGraphicsItem *this_01;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 uVar2;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [4];
  int local_64;
  int *local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  QRect aQStack_48 [16];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  if ((*(int *)(this + 0x3c) != 0) &&
     (this_00 = *(QGraphicsEffect **)(this + 0x4c), this_00 != (QGraphicsEffect *)0x0)) {
    this_01 = *(QGraphicsItem **)(this + 0xb4);
    iVar1 = QGraphicsEffect::isEnabled(this_00);
    if (iVar1 != 0) {
      iVar1 = *(int *)(*(int *)(*(int *)(this + 0x3c) + 4) + 0x100);
      if (*(int *)(iVar1 + 0xc) == *(int *)(iVar1 + 8)) {
        uVar2 = (**(code **)(*(int *)this_00 + 0x30))(this_00,param_1);
      }
      else {
        QGraphicsItem::mapRectToScene(this_01,param_1);
        uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_78 = 0;
        local_88 = extraout_s0;
        local_84 = extraout_s1;
        local_80 = extraout_s2;
        local_7c = extraout_s3;
        QGraphicsScene::views();
        FUN_41960af2(auStack_68,&local_38);
        FUN_41891120(&local_38);
        while (iVar1 = FUN_4196007a(auStack_68), iVar1 != 0) {
          iVar1 = *local_60;
          for (; local_64 != 0; local_64 = local_64 + -1) {
            QGraphicsViewPrivate::mapRectFromScene
                      (*(QGraphicsViewPrivate **)(iVar1 + 4),(QRectF *)&local_88);
            local_58 = extraout_s0_00;
            local_54 = extraout_s1_00;
            local_50 = extraout_s2_00;
            local_4c = extraout_s3_00;
            (**(code **)(*(int *)this_00 + 0x30))(this_00,&local_58);
            local_38 = extraout_s0_01;
            local_34 = extraout_s1_01;
            local_30 = extraout_s2_01;
            local_2c = extraout_s3_01;
            QRectF::toAlignedRect();
            QGraphicsViewPrivate::mapRectToScene(*(QGraphicsViewPrivate **)(iVar1 + 4),aQStack_48);
            local_38 = extraout_s0_02;
            local_34 = extraout_s1_02;
            local_30 = extraout_s2_02;
            local_2c = extraout_s3_02;
            FUN_4190e1fc((QRectF *)&local_78,&local_38);
          }
          local_60 = local_60 + 1;
        }
        FUN_41891120(auStack_68);
        uVar2 = QGraphicsItem::mapRectFromScene(this_01,(QRectF *)&local_78);
      }
      return uVar2;
    }
  }
  return *(undefined4 *)param_1;
}
