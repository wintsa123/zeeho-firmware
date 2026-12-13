// 功能：功能未能确认；可见对 ascent 的调用。
// 名称：strikeOutPos
// 地址：0x41b12bf6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetrics::strikeOutPos() const */

int __thiscall QFontMetrics::strikeOutPos(QFontMetrics *this)

{
  int iVar1;

  iVar1 = ascent(this);
  iVar1 = iVar1 / 3;
  if (iVar1 < 1) {
    iVar1 = 1;
  }
  return iVar1;
}
