// 功能：构造 QDragEnterEvent 对象。
// 名称：QDragEnterEvent
// 地址：0x41ae8fc4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDragEnterEvent::QDragEnterEvent(QPoint const&, QFlags<Qt::DropAction>, QMimeData const*,
   QFlags<Qt::MouseButton>, QFlags<Qt::KeyboardModifier>) */

QDragEnterEvent * __thiscall QDragEnterEvent::QDragEnterEvent(QDragEnterEvent *this)

{
  QDragMoveEvent::QDragMoveEvent();
  *(undefined ***)this = &PTR__QDragEnterEvent_41bf1534;
  return this;
}
