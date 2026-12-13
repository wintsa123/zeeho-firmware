// 功能：功能未能确认。
// 名称：byteCount
// 地址：0x41af0e9a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::byteCount() const */

undefined4 __thiscall QImage::byteCount(QImage *this)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(this + 0xc) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(this + 0xc) + 0x10);
  }
  return uVar1;
}
