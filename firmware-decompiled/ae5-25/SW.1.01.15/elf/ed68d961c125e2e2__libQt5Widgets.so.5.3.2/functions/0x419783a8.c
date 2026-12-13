// 功能：QGraphicsViewPrivate：更新 Region。
// 名称：updateRegion
// 地址：0x419783a8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsViewPrivate::updateRegion(QRectF const&, QTransform const&) */

undefined4 __thiscall
QGraphicsViewPrivate::updateRegion(QGraphicsViewPrivate *this,QRectF *param_1,QTransform *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  int local_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  QRegion aQStack_40 [4];
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar1 = FUN_419702c0(param_1);
  if (iVar1 == 0) {
    if (*(int *)(this + 0x294) - 1U < 2) {
      QRectF::toAlignedRect();
      QRegion::QRegion((QRegion *)&local_3c,(QRect *)&local_38,0);
      QTransform::map(aQStack_40);
      QRegion::~QRegion((QRegion *)&local_3c);
      QRegion::boundingRect();
      uVar3 = *(uint *)(this + 0x298);
      if ((uVar3 & 4) == 0) {
        local_38 = local_38 + -2;
        local_34 = local_34 + -2;
        local_30 = local_30 + 2;
        local_2c = local_2c + 2;
      }
      else {
        local_2c = local_2c + 1;
        local_38 = local_38 + -1;
        local_34 = local_34 + -1;
        local_30 = local_30 + 1;
      }
      iVar1 = *(int *)(*(int *)(this + 0x150) + 0x14);
      uVar2 = 0;
      if ((((local_38 <= (*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) + 1) && (-1 < local_30))
          && (local_34 <= *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14))) && (-1 < local_2c)) {
        QRegion::rects();
        iVar1 = 0;
        while( true ) {
          if (*(int *)(local_3c + 4) <= iVar1) break;
          piVar4 = (int *)(local_3c + iVar1 * 0x10 + *(int *)(local_3c + 0xc));
          if ((uVar3 & 4) == 0) {
            local_38 = *piVar4 + -2;
            local_34 = piVar4[1] + -2;
            local_30 = piVar4[2] + 2;
            local_2c = piVar4[3] + 2;
          }
          else {
            local_2c = piVar4[3] + 1;
            local_38 = *piVar4 + -1;
            local_34 = piVar4[1] + -1;
            local_30 = piVar4[2] + 1;
          }
          if ((int)((uint)(byte)this[0x195] << 0x1a) < 0) {
            QRect::operator&((QRect *)&local_50,(QRect *)&local_38);
            local_38 = local_50;
            local_34 = iStack_4c;
            local_30 = iStack_48;
            local_2c = iStack_44;
          }
          iVar1 = iVar1 + 1;
          QRegion::operator+=((QRegion *)(this + 0x2f8),(QRect *)&local_38);
        }
        uVar2 = 1;
        FUN_4188ad1e((QRegion *)&local_3c);
      }
      QRegion::~QRegion(aQStack_40);
    }
    else {
      QTransform::mapRect((QRectF *)param_2);
      local_38 = extraout_s0;
      local_34 = extraout_s1;
      local_30 = extraout_s2;
      local_2c = extraout_s3;
      uVar2 = FUN_419703f8(this,(QRect *)&local_38);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
