// 功能：功能未能确认；可见对 VectorSignedToFloat 的调用。
// 名称：alphaF
// 地址：0x41b601b8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::alphaF() const */

float __thiscall QColor::alphaF(QColor *this)

{
  uint in_fpscr;
  float fVar1;

  fVar1 = (float)VectorSignedToFloat((uint)*(ushort *)(this + 4),(byte)(in_fpscr >> 0x16) & 3);
  return fVar1 / 65535.0;
}
