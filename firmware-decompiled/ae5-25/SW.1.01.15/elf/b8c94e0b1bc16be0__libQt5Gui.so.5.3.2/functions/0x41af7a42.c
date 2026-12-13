// 功能：功能未能确认；可见将 0 写入 this 偏移 4 处的操作。
// 名称：currentImageRect
// 地址：0x41af7a42
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageIOHandler::currentImageRect() const */

void __thiscall QImageIOHandler::currentImageRect(QImageIOHandler *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  return;
}
