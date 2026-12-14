// 功能：实现 physicalDotsPerInch：处理相关业务逻辑；调用 QScreen::physicalDotsPerInch、size、physicalSize、VectorSignedToFloat，返回处理结果。
// 名称：physicalDotsPerInch
// 地址：0x41aee400
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScreen::physicalDotsPerInch() const */

float QScreen::physicalDotsPerInch(void)

{
  QScreen *in_r0;
  undefined4 in_r1;
  uint in_fpscr;
  undefined8 uVar1;
  float fVar2;
  float fVar3;

  size();
  uVar1 = physicalSize(in_r0);
  fVar2 = (float)VectorSignedToFloat(in_r1,(byte)(in_fpscr >> 0x16) & 3);
  fVar3 = (float)VectorSignedToFloat(in_r0,(byte)(in_fpscr >> 0x16) & 3);
  return (fVar2 / (float)((ulonglong)uVar1 >> 0x20) + fVar3 / (float)uVar1) * 12.7;
}
