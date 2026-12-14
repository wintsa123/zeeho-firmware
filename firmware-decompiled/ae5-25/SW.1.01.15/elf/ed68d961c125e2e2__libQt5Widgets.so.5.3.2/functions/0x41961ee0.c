// 功能：实现 matrixAt：处理相关业务逻辑；调用 QGraphicsItemAnimation::matrixAt、FUN_41961978、QMatrix::QMatrix、FUN_419625c4、rotationAt，使用字符串 "matrixAt"，根据条件分支处理，返回处理结果。
// 名称：matrixAt
// 地址：0x41961ee0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemAnimation::matrixAt(float) const */

void QGraphicsItemAnimation::matrixAt(float param_1)

{
  QMatrix *in_r0;
  int iVar1;
  QGraphicsItemAnimation *in_r1;
  float fVar2;
  float fVar3;

  FUN_41961978("matrixAt");
  QMatrix::QMatrix(in_r0);
  iVar1 = FUN_419625c4(*(int *)(in_r1 + 8) + 0x3c);
  if (iVar1 == 0) {
    fVar2 = (float)rotationAt(in_r1,param_1);
    QMatrix::rotate(fVar2);
  }
  iVar1 = FUN_419625c4(*(int *)(in_r1 + 8) + 0x40);
  if (iVar1 == 0) {
    fVar2 = (float)horizontalScaleAt(in_r1,param_1);
    fVar3 = (float)verticalScaleAt(in_r1,param_1);
    QMatrix::scale(fVar2,fVar3);
  }
  iVar1 = FUN_419625c4(*(int *)(in_r1 + 8) + 0x48);
  if (iVar1 == 0) {
    fVar2 = (float)horizontalShearAt(in_r1,param_1);
    fVar3 = (float)verticalShearAt(in_r1,param_1);
    QMatrix::shear(fVar2,fVar3);
  }
  iVar1 = FUN_419625c4(*(int *)(in_r1 + 8) + 0x50);
  if (iVar1 == 0) {
    fVar2 = (float)xTranslationAt(in_r1,param_1);
    fVar3 = (float)yTranslationAt(in_r1,param_1);
    QMatrix::translate(fVar2,fVar3);
  }
  return;
}
