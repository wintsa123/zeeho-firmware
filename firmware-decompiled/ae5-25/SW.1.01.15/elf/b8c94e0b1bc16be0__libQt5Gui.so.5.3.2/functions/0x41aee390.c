// 功能：功能未能确认；可见对 size、VectorSignedToFloat 的调用。
// 名称：physicalDotsPerInchX
// 地址：0x41aee390
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScreen::physicalDotsPerInchX() const */

float __thiscall QScreen::physicalDotsPerInchX(QScreen *this)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  undefined4 local_20;

  size();
  fVar2 = (float)VectorSignedToFloat(local_20,(byte)(in_fpscr >> 0x16) & 3);
  fVar1 = (float)physicalSize(this);
  return (fVar2 / fVar1) * 25.4;
}
