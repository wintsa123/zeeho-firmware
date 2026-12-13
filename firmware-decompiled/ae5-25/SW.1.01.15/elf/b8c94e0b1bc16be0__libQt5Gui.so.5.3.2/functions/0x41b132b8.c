// 功能：功能未能确认；可见对 ascent 的调用。
// 名称：strikeOutPos
// 地址：0x41b132b8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetricsF::strikeOutPos() const */

float __thiscall QFontMetricsF::strikeOutPos(QFontMetricsF *this)

{
  float fVar1;

  fVar1 = (float)ascent(this);
  return fVar1 / 3.0;
}
