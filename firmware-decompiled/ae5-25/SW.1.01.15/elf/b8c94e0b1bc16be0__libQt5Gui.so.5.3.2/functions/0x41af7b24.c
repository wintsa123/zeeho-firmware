// 功能：构造 QImageIOHandler 对象。
// 名称：QImageIOHandler
// 地址：0x41af7b24
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageIOHandler::QImageIOHandler(QImageIOHandlerPrivate&) */

void __thiscall
QImageIOHandler::QImageIOHandler(QImageIOHandler *this,QImageIOHandlerPrivate *param_1)

{
  *(undefined **)this = &DAT_41bf178c;
  *(QImageIOHandlerPrivate **)(this + 4) = param_1;
  return;
}
