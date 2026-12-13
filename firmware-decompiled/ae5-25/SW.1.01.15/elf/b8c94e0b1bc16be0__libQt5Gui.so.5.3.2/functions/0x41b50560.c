// 功能：QGlyphRun：设置 RawFont。
// 名称：setRawFont
// 地址：0x41b50560
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGlyphRun::setRawFont(QRawFont const&) */

void __thiscall QGlyphRun::setRawFont(QGlyphRun *this,QRawFont *param_1)

{
  detach(this);
  QRawFont::operator=((QRawFont *)(*(int *)this + 0xc),param_1);
  return;
}
