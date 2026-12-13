// 功能：QDBusAbstractAdaptor：设置 AutoRelaySignals。
// 名称：setAutoRelaySignals
// 地址：0x32ad2
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusAbstractAdaptor::setAutoRelaySignals(bool) */

void __thiscall QDBusAbstractAdaptor::setAutoRelaySignals(QDBusAbstractAdaptor *this,bool param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined1 uVar5;
  int local_38;
  int local_34;
  undefined1 auStack_30 [12];

  (*(code *)**(undefined4 **)this)();
  uVar5 = 0;
  pcVar1 = (char *)(**(code **)**(undefined4 **)(*(int *)(this + 4) + 8))();
  for (iVar2 = QMetaObject::methodCount(); iVar3 = QMetaObject::methodCount(), iVar2 < iVar3;
      iVar2 = iVar2 + 1) {
    QMetaObject::method((int)auStack_30);
    iVar3 = QMetaMethod::methodType();
    if (iVar3 == 1) {
      QMetaMethod::methodSignature();
      QMetaObject::normalizedSignature((char *)&local_38);
      FUN_00022f3c((Connection *)&local_34);
      iVar3 = QMetaObject::indexOfSignal(pcVar1);
      if (iVar3 != -1) {
        QByteArray::prepend((char)&local_38);
        pcVar4 = (char *)(local_38 + *(int *)(local_38 + 0xc));
        QObject::disconnect(*(QObject **)(*(int *)(this + 4) + 8),pcVar4,(QObject *)this,pcVar4);
        if (param_1) {
          iVar3 = local_38 + *(int *)(local_38 + 0xc);
          QObject::connect((Connection *)&local_34,*(undefined4 *)(*(int *)(this + 4) + 8),iVar3,
                           this,iVar3,0);
          if (local_34 != 0) {
            uVar5 = 1;
          }
          QMetaObject::Connection::~Connection((Connection *)&local_34);
        }
      }
      FUN_00022f3c(&local_38);
    }
  }
  *(undefined1 *)(*(int *)(this + 4) + 0x44) = uVar5;
  return;
}
