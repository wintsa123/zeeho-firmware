// 功能：实现 qt_pixelMultiplier：处理相关业务逻辑；调用 VectorSignedToFloat，根据条件分支处理，返回处理结果。
// 名称：qt_pixelMultiplier
// 地址：0x41b77a28
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_pixelMultiplier(int) */

float qt_pixelMultiplier(int param_1)

{
  uint in_fpscr;
  double dVar1;

  if (param_1 < 1) {
    return 1.0;
  }
  dVar1 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  return (float)(72.0 / dVar1);
}
