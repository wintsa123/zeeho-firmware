// 功能：功能未能确认。
// 名称：normalized
// 地址：0x415059d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRectF::normalized() const */

float __thiscall QRectF::normalized(QRectF *this)

{
  float fVar1;

  fVar1 = *(float *)this;
  if (*(float *)(this + 8) < 0.0) {
    fVar1 = fVar1 + *(float *)(this + 8);
  }
  return fVar1;
}
