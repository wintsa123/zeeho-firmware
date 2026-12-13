// 功能：QAbstractTextDocumentLayout：注册 Handler。
// 名称：registerHandler
// 地址：0x41b35268
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTextDocumentLayout::registerHandler(int, QObject*) */

void __thiscall
QAbstractTextDocumentLayout::registerHandler
          (QAbstractTextDocumentLayout *this,int param_1,QObject *param_2)

{
  int iVar1;
  int local_34 [2];
  undefined4 local_2c;
  QObject *pQStack_28;
  int local_24 [3];

  iVar1 = *(int *)(this + 4);
  if ((param_2 != (QObject *)0x0) &&
     (local_34[0] = param_1,
     local_24[0] = (**(code **)(*(int *)param_2 + 4))
                             (param_2,"org.qt-project.Qt.QTextObjectInterface"), local_24[0] != 0))
  {
    QObject::connect((Connection *)local_24,param_2,"2destroyed(QObject*)",this,
                     "1_q_handlerDestroyed(QObject*)",0);
    QMetaObject::Connection::~Connection((Connection *)local_24);
    local_24[1] = 0;
    local_24[2] = 0;
    local_2c = QtSharedPointer::ExternalRefCountData::getAndRef(param_2);
    pQStack_28 = param_2;
    FUN_41b3585e(local_24 + 1,local_2c,param_2);
    FUN_41ad7864(&local_2c);
    FUN_41b3588c(iVar1 + 0x40,local_34,(Connection *)local_24);
    FUN_41ad7864(local_24 + 1);
  }
  return;
}
