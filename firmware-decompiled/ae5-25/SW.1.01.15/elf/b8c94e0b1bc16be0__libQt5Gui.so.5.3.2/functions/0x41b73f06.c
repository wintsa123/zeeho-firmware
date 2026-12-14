// 功能：实现 operator*：处理相关业务逻辑；调用 QMatrix::TEMPNAMEPLACEHOLDERVALUE，读写参数对象字段，返回处理结果。
// 名称：operator*
// 地址：0x41b73f06
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix::TEMPNAMEPLACEHOLDERVALUE(QMatrix const&) const */

void __thiscall QMatrix::operator*(QMatrix *this,QMatrix *param_1)

{
  float *in_r2;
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

  fVar9 = in_r2[2];
  fVar10 = in_r2[3];
  fVar11 = *(float *)(param_1 + 0x14);
  fVar7 = in_r2[1];
  fVar5 = *(float *)(param_1 + 0x10);
  fVar6 = *in_r2;
  fVar8 = *(float *)(param_1 + 4);
  fVar3 = *(float *)(param_1 + 0xc);
  fVar2 = *(float *)param_1;
  fVar4 = *(float *)(param_1 + 8);
  fVar1 = in_r2[4];
  *(float *)(this + 0x14) = fVar10 * fVar11 + fVar7 * fVar5 + in_r2[5];
  *(float *)this = fVar8 * fVar9 + fVar2 * fVar6;
  *(float *)(this + 4) = fVar8 * fVar10 + fVar2 * fVar7;
  *(float *)(this + 8) = fVar9 * fVar3 + fVar6 * fVar4;
  *(float *)(this + 0xc) = fVar10 * fVar3 + fVar7 * fVar4;
  *(float *)(this + 0x10) = fVar9 * fVar11 + fVar6 * fVar5 + fVar1;
  return;
}
