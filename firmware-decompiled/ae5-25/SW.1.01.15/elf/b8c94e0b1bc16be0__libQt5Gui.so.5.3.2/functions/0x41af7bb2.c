// 功能：功能未能确认；可见对 format 的调用。
// 名称：name
// 地址：0x41af7bb2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageIOHandler::name() const */

QImageIOHandler * __thiscall QImageIOHandler::name(QImageIOHandler *this)

{
  format();
  return this;
}
