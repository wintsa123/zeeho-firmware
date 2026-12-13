// 功能：析构 QImageIOHandler 对象。
// 名称：~QImageIOHandler
// 地址：0x41af7b40
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageIOHandler::~QImageIOHandler() */

QImageIOHandler * __thiscall QImageIOHandler::~QImageIOHandler(QImageIOHandler *this)

{
  *(undefined **)this = &DAT_41bf178c;
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
  }
  return this;
}
