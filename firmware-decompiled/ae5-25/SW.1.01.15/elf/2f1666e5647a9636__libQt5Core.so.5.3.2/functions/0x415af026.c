// 功能：功能未能确认；可见对 QObject::connect、Connection 的调用。
// 名称：add
// 地址：0x415af026
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObjectCleanupHandler::add(QObject*) */

QObject * __thiscall QObjectCleanupHandler::add(QObjectCleanupHandler *this,QObject *param_1)

{
  undefined4 *puVar1;
  Connection aCStack_1c [8];

  if (param_1 != (QObject *)0x0) {
    QObject::connect((QObject *)aCStack_1c,param_1,"2destroyed(QObject*)",this,
                     "1objectDestroyed(QObject*)",0);
    QMetaObject::Connection::~Connection(aCStack_1c);
    if (**(uint **)(this + 8) < 2) {
      puVar1 = (undefined4 *)QListData::insert((QListData *)(this + 8),0);
      *puVar1 = param_1;
    }
    else {
      puVar1 = (undefined4 *)FUN_41593acc((QListData *)(this + 8),0,1);
      *puVar1 = param_1;
    }
  }
  return param_1;
}
