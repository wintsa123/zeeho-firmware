// 功能：实现 operator&：处理相关业务逻辑；调用 QRectF::TEMPNAMEPLACEHOLDERVALUE，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator&
// 地址：0x41505cec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRectF::TEMPNAMEPLACEHOLDERVALUE(QRectF const&) const */

float __thiscall QRectF::operator&(QRectF *this,QRectF *param_1)

{
  float in_r3;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;

  fVar5 = *(float *)(this + 8);
  fVar3 = *(float *)this;
  if (fVar5 < 0.0) {
    in_r3 = fVar3;
  }
  fVar4 = fVar3 + fVar5;
  if (fVar5 < 0.0) {
    fVar4 = in_r3;
    fVar3 = fVar3 + fVar5;
  }
  if (fVar4 != fVar3) {
    fVar6 = *(float *)(param_1 + 8);
    fVar5 = *(float *)param_1;
    if (fVar6 < 0.0) {
      in_r3 = fVar5;
    }
    fVar2 = fVar5 + fVar6;
    if (fVar6 < 0.0) {
      fVar2 = in_r3;
      fVar5 = fVar5 + fVar6;
    }
    if (((fVar2 != fVar5) && (fVar3 < fVar2)) && (fVar5 < fVar4)) {
      fVar6 = *(float *)(this + 0xc);
      fVar4 = *(float *)(this + 4);
      if (fVar6 < 0.0) {
        in_r3 = fVar4;
      }
      fVar2 = fVar4 + fVar6;
      if (fVar6 < 0.0) {
        fVar2 = in_r3;
        fVar4 = fVar4 + fVar6;
      }
      if (fVar4 != fVar2) {
        fVar1 = *(float *)(param_1 + 0xc);
        fVar6 = *(float *)(param_1 + 4);
        if (fVar1 < 0.0) {
          in_r3 = fVar6;
        }
        fVar7 = fVar6 + fVar1;
        if (fVar1 < 0.0) {
          fVar7 = in_r3;
          fVar6 = fVar6 + fVar1;
        }
        if (((fVar7 != fVar6) && (fVar4 < fVar7)) && (fVar6 < fVar2)) {
          if (fVar5 <= fVar3) {
            return fVar3;
          }
          return fVar5;
        }
      }
    }
  }
  return 0.0;
}
