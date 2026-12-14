// 功能：实现 name：处理相关业务逻辑；调用 QImageIOHandler::name，返回处理结果。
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
