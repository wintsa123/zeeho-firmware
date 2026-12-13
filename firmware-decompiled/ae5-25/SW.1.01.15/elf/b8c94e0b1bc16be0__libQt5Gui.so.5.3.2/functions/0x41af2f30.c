// 功能：功能未能确认；可见对 detach 的调用。
// 名称：bits
// 地址：0x41af2f30
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::bits() */

undefined4 __thiscall QImage::bits(QImage *this)

{
  if (*(int *)(this + 0xc) != 0) {
    detach(this);
    if (*(int *)(this + 0xc) != 0) {
      return *(undefined4 *)(*(int *)(this + 0xc) + 0x1c);
    }
  }
  return 0;
}
