// 功能：功能未能确认；可见对 drawPowerOffChargeBg、drawPowerOffSocPixmap 的调用。
// 名称：paint
// 地址：0xe368c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ChargeWidget::paint(QPainter*, QStyleOptionGraphicsItem const*, QWidget*) */

void ChargeWidget::paint(QPainter *param_1,QStyleOptionGraphicsItem *param_2,QWidget *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint in_fpscr;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  double dVar9;
  double dVar10;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  if (*(int *)(param_1 + 0x20) != 0) {
    if (*(int *)(param_1 + 0x28) == 0) {
      drawPowerOffChargeBg((ChargeWidget *)param_1,(QPainter *)param_2);
      drawPowerOffSocPixmap((ChargeWidget *)param_1,(QPainter *)param_2);
      drawBikePixmap((ChargeWidget *)param_1,(QPainter *)param_2);
      drawChargeCable((ChargeWidget *)param_1,(QPainter *)param_2);
      drawPowerOffChargeState((ChargeWidget *)param_1,(QPainter *)param_2);
    }
    else {
      drawPowerOnChargeBg((ChargeWidget *)param_1,(QPainter *)param_2);
      drawPowerOnBlackBoard((ChargeWidget *)param_1,(QPainter *)param_2);
      drawBikePixmap((ChargeWidget *)param_1,(QPainter *)param_2);
      drawChargeCable((ChargeWidget *)param_1,(QPainter *)param_2);
      drawPowerOnChargeState((ChargeWidget *)param_1,(QPainter *)param_2);
    }
    QPainter::save();
    local_38 = 0x43dc0000;
    local_34 = 0x43a40000;
    QPainter::translate((QPointF *)param_2);
    iVar3 = *(int *)(param_1 + 0xd0);
    iVar5 = *(int *)(param_1 + 0xc4);
    iVar4 = *(int *)(iVar3 + 8);
    iVar1 = *(int *)(param_1 + 0xc0);
    iVar6 = (int)*(float *)(*(int *)(iVar3 + 0x10 + (iVar5 + iVar4) * 4) + 4);
    iVar7 = (int)*(float *)(*(int *)(iVar3 + 0x10 + (iVar1 + iVar4) * 4) + 4);
    if (iVar6 < iVar7) {
      iVar4 = *(int *)(iVar3 + 0xc) - iVar4;
      uVar8 = VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
      if (iVar1 == 0) {
        if (iVar5 < iVar4 / 2) {
          dVar9 = (double)VectorSignedFixedToFloat(CONCAT44(iVar4,iVar4),0x20,1);
          dVar10 = (double)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
          dVar10 = dVar10 / dVar9;
        }
        else {
          dVar10 = 1.0;
        }
      }
      else if (iVar1 < iVar4) {
        dVar9 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
        dVar10 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
        dVar10 = 1.0 - dVar9 / dVar10;
      }
      else {
        dVar10 = 0.0;
      }
      QPainter::setOpacity((float)dVar10);
      uVar2 = QPixmap::width();
      local_38 = 0;
      local_2c = VectorSignedToFloat(iVar7 - iVar6,(byte)(in_fpscr >> 0x16) & 3);
      local_30 = VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
      local_34 = uVar8;
      QPainter::drawPixmap((QRectF *)param_2,(QPixmap *)&local_38,(QRectF *)(param_1 + 0xd4));
    }
    QPainter::restore();
  }
  return;
}
