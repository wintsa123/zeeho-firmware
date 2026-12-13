// 功能：构造 QObjectCleanupHandler 对象。
// 名称：QObjectCleanupHandler
// 地址：0x415aefea
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObjectCleanupHandler::QObjectCleanupHandler() */

QObjectCleanupHandler * __thiscall
QObjectCleanupHandler::QObjectCleanupHandler(QObjectCleanupHandler *this)

{
  QObject::QObject((QObject *)this,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_41789318;
  *(undefined1 **)(this + 8) = QListData::shared_null;
  return this;
}
