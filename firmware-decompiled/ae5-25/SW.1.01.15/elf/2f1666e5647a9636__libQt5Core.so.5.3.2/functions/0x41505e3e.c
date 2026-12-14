// 功能：实现 intersects：处理相关业务逻辑；调用 QRectF::intersects，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：intersects
// 地址：0x41505e3e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRectF::intersects(QRectF const&) const */

bool QRectF::intersects(QRectF *param_1)

{
  float *in_r1;
  float in_r3;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;

  fVar5 = *(float *)(param_1 + 8);
  fVar4 = *(float *)param_1;
  if (fVar5 < 0.0) {
    in_r3 = fVar4;
  }
  fVar3 = fVar5 + fVar4;
  if (fVar5 < 0.0) {
    fVar3 = in_r3;
    fVar4 = fVar5 + fVar4;
  }
  if (fVar4 != fVar3) {
    fVar1 = in_r1[2];
    fVar5 = *in_r1;
    if (fVar1 < 0.0) {
      in_r3 = fVar5;
    }
    fVar2 = fVar1 + fVar5;
    if (fVar1 < 0.0) {
      fVar2 = in_r3;
      fVar5 = fVar1 + fVar5;
    }
    if (((fVar5 != fVar2) && (fVar4 < fVar2)) && (fVar5 < fVar3)) {
      fVar5 = *(float *)(param_1 + 0xc);
      fVar4 = *(float *)(param_1 + 4);
      if (fVar5 < 0.0) {
        in_r3 = fVar4;
      }
      fVar3 = fVar5 + fVar4;
      if (fVar5 < 0.0) {
        fVar3 = in_r3;
        fVar4 = fVar5 + fVar4;
      }
      if (fVar4 != fVar3) {
        fVar1 = in_r1[3];
        fVar5 = in_r1[1];
        if (fVar1 < 0.0) {
          in_r3 = fVar5;
        }
        fVar2 = fVar1 + fVar5;
        if (fVar1 < 0.0) {
          fVar2 = in_r3;
          fVar5 = fVar1 + fVar5;
        }
        if ((fVar5 != fVar2) && (fVar4 < fVar2)) {
          return fVar5 < fVar3;
        }
      }
    }
  }
  return false;
}
