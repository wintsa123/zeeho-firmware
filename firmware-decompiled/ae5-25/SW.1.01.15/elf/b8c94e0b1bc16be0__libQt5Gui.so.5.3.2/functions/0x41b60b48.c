// 功能：功能未能确认；可见对 VectorSignedToFloat、toRgb 的调用。
// 名称：greenF
// 地址：0x41b60b48
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::greenF() const */

float QColor::greenF(void)

{
  uint *in_r0;
  uint in_fpscr;
  float fVar1;

  if (*in_r0 < 2) {
    fVar1 = (float)VectorSignedToFloat((uint)(ushort)in_r0[2],(byte)(in_fpscr >> 0x16) & 3);
    fVar1 = fVar1 / 65535.0;
  }
  else {
    toRgb();
    fVar1 = (float)greenF();
  }
  return fVar1;
}
