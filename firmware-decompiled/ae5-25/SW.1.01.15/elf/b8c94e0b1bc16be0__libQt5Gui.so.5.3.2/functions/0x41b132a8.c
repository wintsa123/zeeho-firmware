// 功能：实现 overlinePos：处理相关业务逻辑；调用 QFontMetricsF::overlinePos、ascent，返回处理结果。
// 名称：overlinePos
// 地址：0x41b132a8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetricsF::overlinePos() const */

float __thiscall QFontMetricsF::overlinePos(QFontMetricsF *this)

{
  float fVar1;

  fVar1 = (float)ascent(this);
  return fVar1 + 1.0;
}
