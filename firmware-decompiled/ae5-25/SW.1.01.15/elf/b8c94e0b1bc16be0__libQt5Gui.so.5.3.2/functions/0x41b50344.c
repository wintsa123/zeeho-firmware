// 功能：功能未能确认；可见对 QRawFont::QRawFont 的调用。
// 名称：rawFont
// 地址：0x41b50344
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGlyphRun::rawFont() const */

void QGlyphRun::rawFont(void)

{
  QRawFont *in_r0;
  int *in_r1;

  QRawFont::QRawFont(in_r0,(QRawFont *)(*in_r1 + 0xc));
  return;
}
