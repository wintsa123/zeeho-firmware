// 功能：功能未能确认；可见对 length、acosf 的调用。
// 名称：angle
// 地址：0x414fc6a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineF::angle(QLineF const&) const */

float __thiscall QLineF::angle(QLineF *this,QLineF *param_1)

{
  int iVar1;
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

  iVar1 = FUN_414fc954();
  if ((iVar1 == 0) && (iVar1 = FUN_414fc954(param_1), iVar1 == 0)) {
    fVar9 = *(float *)param_1;
    fVar8 = *(float *)(param_1 + 8);
    fVar5 = *(float *)this;
    fVar10 = *(float *)(this + 8);
    fVar11 = *(float *)(this + 0xc);
    fVar4 = *(float *)(param_1 + 4);
    fVar6 = *(float *)(this + 4);
    fVar7 = *(float *)(param_1 + 0xc);
    fVar2 = (float)length(this);
    fVar3 = (float)length(param_1);
    fVar2 = ((fVar11 - fVar6) * (fVar7 - fVar4) + (fVar8 - fVar9) * (fVar10 - fVar5)) /
            (fVar2 * fVar3);
    if ((fVar2 < -1.0) || (1.0 < fVar2)) {
      fVar2 = 0.0;
    }
    else {
      fVar2 = acosf(fVar2);
    }
    fVar2 = (fVar2 * 360.0) / 6.2831855;
  }
  else {
    fVar2 = 0.0;
  }
  return fVar2;
}
