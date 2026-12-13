// 功能：功能未能确认；可见对 atan2f 的调用。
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
