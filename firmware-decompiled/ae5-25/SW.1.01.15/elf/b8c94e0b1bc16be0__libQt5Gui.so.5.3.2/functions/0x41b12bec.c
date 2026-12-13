// 功能：功能未能确认；可见对 ascent 的调用。
// 名称：overlinePos
// 地址：0x41b12bec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetrics::overlinePos() const */

int __thiscall QFontMetrics::overlinePos(QFontMetrics *this)

{
  int iVar1;

  iVar1 = ascent(this);
  return iVar1 + 1;
}
