// 功能：SetupFilterArea::mouseMoveEvent：鼠标移动时若处于拖动状态则调用 moveAdjustBtn 移动控制点；否则若允许编辑，按鼠标位置与曲线/区域的偏差计算斜率，超过 0.05 时更新 this+0x38 并重绘，同时置位拖动标志。
// 名称：mouseMoveEvent
// 地址：0x916dc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFilterArea::mouseMoveEvent(QMouseEvent*) */

void SetupFilterArea::mouseMoveEvent(QMouseEvent *param_1)

{
  int iVar1;
  int iVar2;
  uint in_fpscr;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined8 in_stack_ffffffe8;

  if (param_1[0x3c] != (QMouseEvent)0x0) {
    QPointF::toPoint();
    moveAdjustBtn(param_1,local_20,uStack_1c);
    return;
  }
  if (param_1[0x3d] == (QMouseEvent)0x0) {
    return;
  }
  QPointF::toPoint();
  iVar1 = QWidget::x();
  fVar7 = (float)VectorSignedToFloat(iVar1 + ((*(int *)(*(int *)(*(int *)(param_1 + 0x18) + 0x14) +
                                                       0x18) -
                                              *(int *)(*(int *)(*(int *)(param_1 + 0x18) + 0x14) +
                                                      0x10)) + 1) / 2,(byte)(in_fpscr >> 0x16) & 3);
  iVar1 = QWidget::y();
  fVar4 = *(float *)(param_1 + 0x50);
  fVar3 = (float)VectorSignedToFloat(iVar1 + ((*(int *)(*(int *)(*(int *)(param_1 + 0x18) + 0x14) +
                                                       0x1c) -
                                              *(int *)(*(int *)(*(int *)(param_1 + 0x18) + 0x14) +
                                                      0x14)) + 1) / 2,(byte)(in_fpscr >> 0x16) & 3);
  iVar1 = (int)(fVar7 - fVar4);
  if (iVar1 < 0) {
    fVar5 = (float)VectorSignedToFloat(iVar1 >> 1,(byte)(in_fpscr >> 0x16) & 3);
    iVar6 = (int)(fVar5 + fVar4);
    iVar1 = iVar6 + (-iVar1 >> 1);
  }
  else {
    iVar6 = (int)(fVar4 - 10.0);
    iVar1 = iVar6 + (iVar1 >> 1);
  }
  iVar2 = (int)in_stack_ffffffe8 - iVar6;
  if ((-1 < iVar2) && (iVar2 <= (iVar1 - iVar6) + 10)) {
    iVar1 = (int)(fVar3 - *(float *)(param_1 + 0x54));
    fVar4 = (float)VectorSignedToFloat(iVar1 >> 1,(byte)(in_fpscr >> 0x16) & 3);
    iVar6 = (int)((ulonglong)in_stack_ffffffe8 >> 0x20) - (int)(fVar4 + *(float *)(param_1 + 0x54));
    if (-1 < iVar6) {
      if (iVar1 < 0) {
        iVar1 = -iVar1;
      }
      if (iVar6 <= (iVar1 >> 1) + 10) goto LAB_0008fc8e;
    }
  }
  if (param_1[0x3d] == (QMouseEvent)0x0) {
    return;
  }
LAB_0008fc8e:
  fVar5 = (float)VectorSignedToFloat((int)in_stack_ffffffe8,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (float)VectorSignedToFloat((*(int *)(*(int *)(param_1 + 0x14) + 0x1c) -
                                     *(int *)(*(int *)(param_1 + 0x14) + 0x14)) + 1,
                                     (byte)(in_fpscr >> 0x16) & 3);
  fVar3 = ABS(fVar4 - fVar3) / (ABS(fVar5 - fVar7) + 1.0);
  if (0.05 < fVar3) {
    *(float *)(param_1 + 0x38) = fVar3;
    QWidget::update();
  }
  param_1[0x3d] = (QMouseEvent)0x1;
  return;
}
