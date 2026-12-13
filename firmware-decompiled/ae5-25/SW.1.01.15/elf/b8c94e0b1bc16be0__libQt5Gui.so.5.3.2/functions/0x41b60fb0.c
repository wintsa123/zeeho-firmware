// 功能：功能未能确认；可见对 VectorSignedToFloat、toHsv 的调用。
// 名称：valueF
// 地址：0x41b60fb0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::valueF() const */

float QColor::valueF(void)

{
  uint *in_r0;
  uint in_fpscr;
  float fVar1;

  if ((*in_r0 & 0xfffffffd) == 0) {
    fVar1 = (float)VectorSignedToFloat((uint)*(ushort *)((int)in_r0 + 10),
                                       (byte)(in_fpscr >> 0x16) & 3);
    fVar1 = fVar1 / 65535.0;
  }
  else {
    toHsv();
    fVar1 = (float)valueF();
  }
  return fVar1;
}
