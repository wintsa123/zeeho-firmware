// 功能：功能未能确认。
// 名称：style
// 地址：0x41b4fb90
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRawFont::style() const */

byte __thiscall QRawFont::style(QRawFont *this)

{
  byte bVar1;

  bVar1 = 0;
  if (**(int **)this != 0) {
    bVar1 = *(byte *)(**(int **)this + 0x24) & 3;
  }
  return bVar1;
}
