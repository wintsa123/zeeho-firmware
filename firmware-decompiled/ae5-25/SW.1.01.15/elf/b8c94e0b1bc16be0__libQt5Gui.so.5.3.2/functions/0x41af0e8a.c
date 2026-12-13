// 功能：功能未能确认。
// 名称：devicePixelRatio
// 地址：0x41af0e8a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::devicePixelRatio() const */

undefined4 __thiscall QImage::devicePixelRatio(QImage *this)

{
  if (*(int *)(this + 0xc) == 0) {
    return 0x3f800000;
  }
  return *(undefined4 *)(*(int *)(this + 0xc) + 0x14);
}
