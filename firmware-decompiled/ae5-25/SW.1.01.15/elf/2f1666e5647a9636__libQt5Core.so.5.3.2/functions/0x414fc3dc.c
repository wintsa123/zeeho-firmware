// 功能：实现 angle：处理相关业务逻辑；调用 QLineF::angle、atan2f、FUN_414fc2e8，根据条件分支处理，返回处理结果。
// 名称：angle
// 地址：0x414fc3dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineF::angle() const */

undefined4 __thiscall QLineF::angle(QLineF *this)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 extraout_s13;

  fVar2 = atan2f(-(*(float *)(this + 0xc) - *(float *)(this + 4)),
                 *(float *)(this + 8) - *(float *)this);
  fVar2 = (fVar2 * 360.0) / 6.2831855;
  if (fVar2 < 0.0) {
    fVar2 = fVar2 + 360.0;
  }
  iVar1 = FUN_414fc2e8(fVar2);
  uVar3 = 0;
  if (iVar1 == 0) {
    uVar3 = extraout_s13;
  }
  return uVar3;
}
