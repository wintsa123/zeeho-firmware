// 功能：析构 QObjectCleanupHandler 对象。
// 名称：~QObjectCleanupHandler
// 地址：0x415af1ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObjectCleanupHandler::~QObjectCleanupHandler() */

QObjectCleanupHandler * __thiscall
QObjectCleanupHandler::~QObjectCleanupHandler(QObjectCleanupHandler *this)

{
  ~QObjectCleanupHandler(this);
  operator_delete(this);
  return this;
}
