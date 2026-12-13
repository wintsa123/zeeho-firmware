// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：connectSlots
// 地址：0x253ec
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModule::connectSlots() */

void __thiscall EasyConnectModule::connectSlots(EasyConnectModule *this)

{
  int *piVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  code *pcVar4;
  Connection aCStack_60 [4];
  Connection aCStack_5c [4];
  Connection aCStack_58 [4];
  Connection aCStack_54 [4];
  Connection aCStack_50 [4];
  Connection aCStack_4c [4];
  QString aQStack_48 [4];
  int *local_44 [2];
  int *local_3c;
  undefined4 local_38;
  int *local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = (int *)0x1;
  local_30 = 0x45;
  local_2c = "easyconnectmodule.cpp";
  local_28 = "void EasyConnectModule::connectSlots()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_3c,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[EasyConnectModule]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"connectSlots");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x45);
  QDebug::operator<<(pQVar2,"run");
  QDebug::~QDebug((QDebug *)&local_3c);
  spappframework::ModuleManager::self();
  local_3c = (int *)0x0;
  local_38 = 0;
  pcVar4 = *(code **)(*local_44[0] + 0x30);
  QString::QString(aQStack_48,"bluetooth");
  (*pcVar4)(&local_34,local_44[0],aQStack_48);
  uVar3 = local_30;
  piVar1 = local_34;
  local_30 = local_38;
  local_38 = uVar3;
  local_34 = local_3c;
  local_3c = piVar1;
  QSharedPointer<spappframework::Module>::~QSharedPointer
            ((QSharedPointer<spappframework::Module> *)&local_34);
  QString::~QString(aQStack_48);
  if (local_3c == (int *)0x0) {
    local_34 = (int *)0x1;
    local_30 = 0x55;
    local_2c = "easyconnectmodule.cpp";
    local_28 = "void EasyConnectModule::connectSlots()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_48,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Warning]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[EasyConnectModule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x55);
    QDebug::operator<<(pQVar2,"[ECS]--------------btmodule is NULL\n");
    QDebug::~QDebug((QDebug *)aQStack_48);
  }
  else {
    uVar3 = (**(code **)(*local_3c + 0x40))();
    QObject::connect(aCStack_60,*(undefined4 *)(this + 8),"2getBTAddr()",uVar3,
                     "1CPAAGetLocalAddress()",0);
    QMetaObject::Connection::~Connection(aCStack_60);
    QObject::connect(aCStack_5c,uVar3,"2btSendLocalAddress(QByteArray)",*(undefined4 *)(this + 8),
                     "1receiveLocalAddress(QByteArray)",0);
    QMetaObject::Connection::~Connection(aCStack_5c);
  }
  QObject::connect(aCStack_58,*(undefined4 *)(this + 8),"2sendECacitvestate(int)",this,
                   "2ecActivieStateChanged(int)",0);
  QMetaObject::Connection::~Connection(aCStack_58);
  QObject::connect(aCStack_54,*(undefined4 *)(this + 8),"2GetQRCodeUrlSigal(string)",this,
                   "2ecGetQRCodeUrlSigal(string)",0);
  QMetaObject::Connection::~Connection(aCStack_54);
  QObject::connect(aCStack_50,*(undefined4 *)(this + 8),"2showDialog(QString)",this,
                   "1showDialog(QString)",0);
  QMetaObject::Connection::~Connection(aCStack_50);
  QObject::connect(aCStack_4c,*(undefined4 *)(this + 8),"2sendP2pNameSigal(string)",this,
                   "2ecSendP2pNameSigal(string)",0);
  QMetaObject::Connection::~Connection(aCStack_4c);
  QObject::connect(aQStack_48,*(undefined4 *)(this + 8),"2supportPhoneControlMirrorSigal(bool)",this
                   ,"2ecPhoneControlMirrorSigal(bool)",0);
  QMetaObject::Connection::~Connection((Connection *)aQStack_48);
  QSharedPointer<spappframework::Module>::~QSharedPointer
            ((QSharedPointer<spappframework::Module> *)&local_3c);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_44);
  return;
}
