// 功能：实现 windowFrameSectionAt：处理相关业务逻辑；调用 QGraphicsWidget::windowFrameSectionAt、windowFrameRect、QRectF::contains，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：windowFrameSectionAt
// 地址：0x4197d8c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::windowFrameSectionAt(QPointF const&) const */

undefined4 __thiscall QGraphicsWidget::windowFrameSectionAt(QGraphicsWidget *this,QPointF *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float *pfVar4;
  float extraout_s0;
  float extraout_s1;
  float extraout_s2;
  float extraout_s3;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float fStack_24;
  float fStack_20;
  float local_1c;

  iVar3 = *(int *)(this + 0xc);
  windowFrameRect(this);
  local_38 = extraout_s0;
  local_34 = extraout_s1;
  local_30 = extraout_s2;
  local_2c = extraout_s3;
  iVar1 = QRectF::contains((QPointF *)&local_38);
  if (iVar1 == 0) {
    return 0;
  }
  pfVar4 = *(float **)(iVar3 + 0xf4);
  fVar9 = local_34 + local_2c;
  fVar6 = *(float *)param_1;
  fVar8 = *(float *)(param_1 + 4);
  if (pfVar4 == (float *)0x0) {
    fVar7 = 0.0;
  }
  else {
    fVar7 = *pfVar4;
  }
  fVar5 = fVar7 + local_34;
  if (local_38 + 20.0 < fVar6) {
    if (fVar6 < (local_38 + local_30) - 20.0) {
      if (fVar8 <= fVar5) {
        return 3;
      }
      if (fVar9 - fVar7 <= fVar8) {
        return 7;
      }
    }
    else {
      if ((fVar8 <= fVar5) ||
         ((fVar5 = (local_38 + local_30) - fVar7, fVar5 <= fVar6 && (fVar8 <= local_34 + 20.0)))) {
        return 4;
      }
      if (fVar9 - fVar7 <= fVar8) {
        return 6;
      }
      if (fVar5 <= fVar6) {
        return 5;
      }
    }
  }
  else {
    if ((fVar8 <= fVar5) || ((fVar6 <= fVar7 + local_38 && (fVar8 <= local_34 + 20.0)))) {
      return 2;
    }
    if (fVar9 - fVar7 <= fVar8) {
      return 8;
    }
    if (fVar6 <= fVar7 + local_38) {
      return 1;
    }
  }
  local_28 = local_38;
  fStack_24 = local_34;
  fStack_20 = local_30;
  if (pfVar4 == (float *)0x0) {
    local_1c = 0.0;
  }
  else {
    local_1c = pfVar4[1];
  }
  iVar1 = QRectF::contains((QPointF *)&local_28);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 9;
  }
  return uVar2;
}
