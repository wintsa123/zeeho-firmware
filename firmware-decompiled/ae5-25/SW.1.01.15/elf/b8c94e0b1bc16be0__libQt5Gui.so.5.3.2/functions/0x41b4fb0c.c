// 功能：功能未能确认。
// 名称：pixelSize
// 地址：0x41b4fb0c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRawFont::pixelSize() const */

undefined4 __thiscall QRawFont::pixelSize(QRawFont *this)

{
  if (**(int **)this == 0) {
    return 0;
  }
  return *(undefined4 *)(**(int **)this + 0x1c);
}
