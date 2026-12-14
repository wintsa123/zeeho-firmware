// 功能：SetupFilterArea::moveLine：根据控件位置与区域宽高计算滤波曲线斜率，判断点是否落在控制点/曲线附近，斜率变化超过 0.05 时更新 this+0x38 并重绘，同时置位 this+0x3d。
// 名称：moveLine
// 地址：0x8fbb8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFilterArea::moveLine(QPoint) */

void SetupFilterArea::moveLine(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint in_fpscr;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;

  iVar1 = QWidget::x();
  iVar2 = *(int *)(*(int *)(param_1 + 0x18) + 0x14);
  fVar6 = (float)VectorSignedToFloat(iVar1 + ((*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10)) + 1)
                                             / 2,(byte)(in_fpscr >> 0x16) & 3);
  iVar1 = QWidget::y();
  fVar4 = *(float *)(param_1 + 0x50);
  iVar2 = *(int *)(*(int *)(param_1 + 0x18) + 0x14);
  fVar3 = (float)VectorSignedToFloat(iVar1 + ((*(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14)) + 1)
                                             / 2,(byte)(in_fpscr >> 0x16) & 3);
  iVar1 = (int)(fVar6 - fVar4);
  if (iVar1 < 0) {
    fVar5 = (float)VectorSignedToFloat(iVar1 >> 1,(byte)(in_fpscr >> 0x16) & 3);
    iVar2 = (int)(fVar5 + fVar4);
    iVar1 = iVar2 + (-iVar1 >> 1);
  }
  else {
    iVar2 = (int)(fVar4 - 10.0);
    iVar1 = iVar2 + (iVar1 >> 1);
  }
  if ((-1 < param_2 - iVar2) && (param_2 - iVar2 <= (iVar1 - iVar2) + 10)) {
    iVar1 = (int)(fVar3 - *(float *)(param_1 + 0x54));
    fVar4 = (float)VectorSignedToFloat(iVar1 >> 1,(byte)(in_fpscr >> 0x16) & 3);
    param_3 = param_3 - (int)(fVar4 + *(float *)(param_1 + 0x54));
    if (-1 < param_3) {
      if (iVar1 < 0) {
        iVar1 = -iVar1;
      }
      if (param_3 <= (iVar1 >> 1) + 10) goto LAB_0008fc8e;
    }
  }
  if (*(char *)(param_1 + 0x3d) == '\0') {
    return;
  }
LAB_0008fc8e:
  fVar5 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (float)VectorSignedToFloat((*(int *)(*(int *)(param_1 + 0x14) + 0x1c) -
                                     *(int *)(*(int *)(param_1 + 0x14) + 0x14)) + 1,
                                     (byte)(in_fpscr >> 0x16) & 3);
  fVar3 = ABS(fVar4 - fVar3) / (ABS(fVar5 - fVar6) + 1.0);
  if (0.05 < fVar3) {
    *(float *)(param_1 + 0x38) = fVar3;
    QWidget::update();
  }
  *(undefined1 *)(param_1 + 0x3d) = 1;
  return;
}
