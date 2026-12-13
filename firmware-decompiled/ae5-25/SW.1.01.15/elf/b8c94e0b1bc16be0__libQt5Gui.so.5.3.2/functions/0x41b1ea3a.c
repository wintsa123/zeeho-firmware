// 功能：QTextLayout：设置 RawFont。
// 名称：setRawFont
// 地址：0x41b1ea3a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLayout::setRawFont(QRawFont const&) */

void __thiscall QTextLayout::setRawFont(QTextLayout *this,QRawFont *param_1)

{
  QTextEngine *this_00;

  QRawFont::operator=((QRawFont *)(*(int *)this + 0x24),param_1);
  this_00 = *(QTextEngine **)this;
  this_00[0x54] = (QTextEngine)((byte)this_00[0x54] | 0x40);
  QTextEngine::resetFontEngineCache(this_00);
  return;
}
