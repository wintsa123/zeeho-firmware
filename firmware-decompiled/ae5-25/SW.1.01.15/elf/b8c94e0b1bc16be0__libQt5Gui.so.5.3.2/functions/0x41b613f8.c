// 功能：实现 lightnessF：处理相关业务逻辑；调用 QColor::lightnessF、VectorSignedToFloat、toHsl，根据条件分支处理，返回处理结果。
// 名称：lightnessF
// 地址：0x41b613f8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::lightnessF() const */

float QColor::lightnessF(void)

{
  uint *in_r0;
  uint in_fpscr;
  float fVar1;

  if ((*in_r0 & 0xfffffffb) == 0) {
    fVar1 = (float)VectorSignedToFloat((uint)*(ushort *)((int)in_r0 + 10),
                                       (byte)(in_fpscr >> 0x16) & 3);
    fVar1 = fVar1 / 65535.0;
  }
  else {
    toHsl();
    fVar1 = (float)lightnessF();
  }
  return fVar1;
}
