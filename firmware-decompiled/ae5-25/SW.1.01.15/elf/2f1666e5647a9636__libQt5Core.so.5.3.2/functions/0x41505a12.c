// 功能：功能未能确认。
// 名称：contains
// 地址：0x41505a12
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRectF::contains(QPointF const&) const */

bool QRectF::contains(QPointF *param_1)

{
  float *in_r1;
  float in_r3;
  float fVar1;
  float fVar2;
  float fVar3;

  fVar1 = *(float *)(param_1 + 8);
  fVar3 = *(float *)param_1;
  if (fVar1 < 0.0) {
    in_r3 = fVar3;
  }
  fVar2 = fVar1 + fVar3;
  if (fVar1 < 0.0) {
    fVar2 = in_r3;
    fVar3 = fVar1 + fVar3;
  }
  if (((fVar3 != fVar2) && (fVar3 <= *in_r1)) && (*in_r1 <= fVar2)) {
    fVar1 = *(float *)(param_1 + 0xc);
    fVar3 = *(float *)(param_1 + 4);
    if (fVar1 < 0.0) {
      in_r3 = fVar3;
    }
    fVar2 = fVar1 + fVar3;
    if (fVar1 < 0.0) {
      fVar2 = in_r3;
      fVar3 = fVar1 + fVar3;
    }
    if ((fVar3 != fVar2) && (fVar3 <= in_r1[1])) {
      return in_r1[1] <= fVar2;
    }
  }
  return false;
}
