// 功能：实现 mapRect：处理相关业务逻辑；调用 QMatrix::mapRect，操作全局量 LAB_41b739f2、LAB_41b7392e，根据条件分支处理，读写参数对象字段。
// 名称：mapRect
// 地址：0x41b73844
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix::mapRect(QRectF const&) const */

float __thiscall QMatrix::mapRect(QMatrix *this,QRectF *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;

  fVar9 = *(float *)(this + 4);
  fVar2 = *(float *)this;
  fVar6 = *(float *)param_1;
  fVar4 = *(float *)(param_1 + 4);
  fVar10 = *(float *)(this + 8);
  fVar5 = fVar2 * fVar6;
  fVar11 = *(float *)(this + 0x10);
  if ((fVar9 == 0.0) && (fVar10 == 0.0)) {
    fVar2 = fVar2 * *(float *)(param_1 + 8);
    if (fVar2 < 0.0) {
      return fVar11 + fVar5 + fVar2;
    }
    return fVar11 + fVar5;
  }
  fVar7 = *(float *)(param_1 + 8) + fVar6;
  fVar2 = fVar7 * fVar2;
  fVar1 = fVar4 * fVar10 + fVar5 + fVar11;
  fVar3 = fVar4 * fVar10 + fVar2 + fVar11;
  fVar8 = fVar9 * fVar6 + fVar4 * *(float *)(this + 0xc) + *(float *)(this + 0x14);
  fVar6 = fVar9 * fVar7 + fVar4 * *(float *)(this + 0xc) + *(float *)(this + 0x14);
  if (fVar1 < fVar3) {
    if (fVar8 < fVar6) {
      fVar9 = fVar1;
      goto LAB_41b739f2;
    }
  }
  else {
    fVar9 = fVar3;
    if (fVar6 <= fVar8) {
      if (fVar1 < fVar3) {
        fVar1 = fVar3;
        goto LAB_41b7392e;
      }
    }
    else {
LAB_41b739f2:
      if (fVar1 < fVar3) goto LAB_41b7393c;
    }
    fVar1 = fVar9;
  }
LAB_41b7392e:
  fVar9 = fVar1;
  if (fVar6 <= fVar8) {
  }
LAB_41b7393c:
  fVar10 = (*(float *)(param_1 + 0xc) + fVar4) * fVar10;
  fVar2 = fVar2 + fVar10 + fVar11;
  fVar11 = fVar10 + fVar5 + fVar11;
  if (fVar2 <= fVar9) {
    fVar9 = fVar2;
  }
  if (fVar11 <= fVar9) {
    fVar9 = fVar11;
  }
  return fVar9;
}
