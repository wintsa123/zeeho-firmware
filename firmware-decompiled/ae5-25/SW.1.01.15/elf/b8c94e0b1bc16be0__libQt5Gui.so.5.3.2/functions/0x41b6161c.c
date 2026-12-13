// 功能：功能未能确认；可见对 VectorSignedToFloat、toCmyk 的调用。
// 名称：magentaF
// 地址：0x41b6161c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::magentaF() const */

float QColor::magentaF(void)

{
  int *in_r0;
  uint in_fpscr;
  float fVar1;

  if ((*in_r0 == 0) || (*in_r0 == 3)) {
    fVar1 = (float)VectorSignedToFloat((uint)*(ushort *)(in_r0 + 2),(byte)(in_fpscr >> 0x16) & 3);
    fVar1 = fVar1 / 65535.0;
  }
  else {
    toCmyk();
    fVar1 = (float)magentaF();
  }
  return fVar1;
}
