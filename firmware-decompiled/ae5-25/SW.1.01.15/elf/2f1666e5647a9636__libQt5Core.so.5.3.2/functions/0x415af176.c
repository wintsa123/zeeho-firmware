// 功能：析构 QObjectCleanupHandler 对象。
// 名称：~QObjectCleanupHandler
// 地址：0x415af176
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObjectCleanupHandler::~QObjectCleanupHandler() */

QObjectCleanupHandler * __thiscall
QObjectCleanupHandler::~QObjectCleanupHandler(QObjectCleanupHandler *this)

{
  int iVar1;

  *(undefined ***)this = &PTR_metaObject_41789318;
  clear();
  iVar1 = FUN_414d5546(*(undefined4 *)(this + 8));
  if (iVar1 == 0) {
    QListData::dispose(*(Data **)(this + 8));
  }
  QObject::~QObject((QObject *)this);
  return this;
}
