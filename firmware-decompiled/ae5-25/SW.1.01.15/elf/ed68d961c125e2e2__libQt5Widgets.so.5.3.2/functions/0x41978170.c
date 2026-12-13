// 功能：QGraphicsViewPrivate：设置 UpdateClip。
// 名称：setUpdateClip
// 地址：0x41978170
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsViewPrivate::setUpdateClip(QGraphicsItem*) */

void __thiscall
QGraphicsViewPrivate::setUpdateClip(QGraphicsViewPrivate *this,QGraphicsItem *param_1)

{
  int iVar1;
  float fVar2;
  QGraphicsViewPrivate QVar3;
  QRect *pQVar4;
  QGraphicsView *this_00;
  QRectF *this_01;
  int iVar5;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  float fVar6;
  float fVar7;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;

  if (((param_1 == (QGraphicsItem *)0x0) || (*(int *)(this + 0x294) == 3)) ||
     (*(int *)(this + 0x294) == 0)) {
    QVar3 = (QGraphicsViewPrivate)((byte)this[0x195] & 0xdf);
    goto LAB_41978192;
  }
  this_00 = *(QGraphicsView **)(this + 4);
  iVar5 = *(int *)(param_1 + 4);
  local_a0 = 0;
  uStack_9c = 0;
  uStack_98 = 0xffffffff;
  uStack_94 = 0xffffffff;
  iVar1 = FUN_4195f968(iVar5);
  if (iVar1 == 0) {
    if ((-1 < (int)((uint)*(byte *)(iVar5 + 0xab) << 0x1a)) ||
       (-1 < (int)((uint)(byte)this[0x194] << 0x1b))) {
      this_01 = (QRectF *)&local_80;
      iVar1 = QGraphicsView::isTransformed(this_00);
      if (iVar1 == 0) {
        this_01 = (QRectF *)(*(int *)(param_1 + 4) + 0x50);
        (**(code **)(*(int *)param_1 + 0xc))(param_1);
        local_80 = extraout_s0_02;
        local_7c = extraout_s1_02;
        local_78 = extraout_s2_02;
        local_74 = extraout_s3_02;
      }
      else {
        FUN_4188a994(this_01,*(int *)(param_1 + 4) + 0x50);
        QGraphicsView::viewportTransform();
        QTransform::operator*=((QTransform *)this_01,(QTransform *)&local_54);
        (**(code **)(*(int *)param_1 + 0xc))(param_1);
        local_90 = extraout_s0_03;
        local_8c = extraout_s1_03;
        local_88 = extraout_s2_03;
        local_84 = extraout_s3_03;
      }
      goto LAB_419781ec;
    }
    (**(code **)(*(int *)param_1 + 0xc))(param_1);
    fVar7 = *(float *)(*(int *)(param_1 + 4) + 0x60);
    local_54 = extraout_s0_01;
    local_50 = extraout_s1_01;
    local_4c = extraout_s2_01;
    local_48 = extraout_s3_01;
    horizontalScroll(this);
    fVar2 = (float)__aeabi_l2f();
    fVar6 = *(float *)(*(int *)(param_1 + 4) + 100);
    verticalScroll(this);
    local_54 = local_54 + (fVar7 - fVar2);
    fVar2 = (float)__aeabi_l2f();
    local_50 = local_50 + (fVar6 - fVar2);
  }
  else {
    this_01 = (QRectF *)&local_80;
    QGraphicsView::viewportTransform();
    QGraphicsItem::deviceTransform((QGraphicsItem *)this_01,(QTransform *)param_1);
    (**(code **)(*(int *)param_1 + 0xc))(param_1);
    local_90 = extraout_s0;
    local_8c = extraout_s1;
    local_88 = extraout_s2;
    local_84 = extraout_s3;
LAB_419781ec:
    QTransform::mapRect(this_01);
    local_54 = extraout_s0_00;
    local_50 = extraout_s1_00;
    local_4c = extraout_s2_00;
    local_48 = extraout_s3_00;
  }
  QRectF::toAlignedRect();
  pQVar4 = (QRect *)(this + 0x1a8);
  local_a0 = local_b0;
  uStack_9c = uStack_ac;
  uStack_98 = uStack_a8;
  uStack_94 = uStack_a4;
  if (((byte)this[0x195] & 0x20) != 0) {
    QRect::operator&((QRect *)&local_b0,pQVar4);
    *(undefined4 *)pQVar4 = local_b0;
    *(undefined4 *)(this + 0x1ac) = uStack_ac;
    *(undefined4 *)(this + 0x1b0) = uStack_a8;
    *(undefined4 *)(this + 0x1b4) = uStack_a4;
    return;
  }
  *(undefined4 *)pQVar4 = local_b0;
  *(undefined4 *)(this + 0x1ac) = uStack_ac;
  *(undefined4 *)(this + 0x1b0) = uStack_a8;
  *(undefined4 *)(this + 0x1b4) = uStack_a4;
  QVar3 = (QGraphicsViewPrivate)((byte)this[0x195] | 0x20);
LAB_41978192:
  this[0x195] = QVar3;
  return;
}
